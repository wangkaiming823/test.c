//#include<iostream>
//using namespace std;
//#include<string>
//
//
//// 枚举值表⽰颜⾊
//enum Colour
//{
//	RED,
//	BLACK
//};
//
//// 这⾥我们默认按key/value结构实现
//template<class K, class V>
//struct RBTreeNode
//{
//	// 这⾥更新控制平衡也要加⼊parent指针
//	pair<K, V> _kv;
//	RBTreeNode<K, V>* _left;
//	RBTreeNode<K, V>* _right;
//	RBTreeNode<K, V>* _parent;
//	Colour _col;
//	RBTreeNode(const pair<K, V>& kv)
//		:_kv(kv)
//		, _left(nullptr)
//		, _right(nullptr)
//		, _parent(nullptr)
//	{}
//};
//
//template<class K, class V>
//class RBTree
//{
//	typedef RBTreeNode<K, V> Node;
//public:
//	// ......
//
//	// 旋转代码的实现跟AVL树是⼀样的，只是不需要更新平衡因⼦
//	bool Insert(const pair<K, V>&kv)
//	{
//		 if (_root == nullptr)
//		 {
//			 _root = new Node(kv);
//			 _root->_col = BLACK;
//			 return true;
//		 }
//		 Node* parent = nullptr;
//		 Node* cur = _root;
//		 while (cur)
//		 {
//			 if (cur->_kv.first < kv.first)
//			 {
//				 parent = cur;
//				 cur = cur->_right;
//			 }
//			 else if (cur->_kv.first > kv.first)
//			 {
//				 parent = cur;
//				 cur = cur->_left;
//			 }
//			 else
//			 {
//				 return false;
//			 }
//		 }
//		 cur = new Node(kv);
//		 // 新增结点。颜⾊红⾊给红⾊
//		 cur->_col = RED;
//		 if (parent->_kv.first < kv.first)
//		 {
//			 parent->_right = cur;
//		 }
//		 else
//		 {
//			 parent->_left = cur;
//		 }
//		 cur->_parent = parent;
//		 while (parent && parent->_col == RED)
//		 {
//			 Node* grandfather = parent->_parent;
//			 // g
//			 // p u
//			 if (parent == grandfather->_left)
//			 {
//				 Node* uncle = grandfather->_right;
//				 if (uncle && uncle->_col == RED)
//				 {
//					 // u存在且为红 -》变⾊再继续往上处理
//					 parent->_col = uncle->_col = BLACK;
//					 grandfather->_col = RED;
//					 cur = grandfather;
//					 parent = cur->_parent;
//				 }
//				 else
//				 {
//					 // u存在且为⿊或不存在 -》旋转+变⾊
//					 if (cur == parent->_left)
//					 {
//						 // g
//						 // p u
//						 //c
//						 //单旋
//						 RotateR(grandfather);
//						 parent->_col = BLACK;
//						 grandfather->_col = RED;
//					 }
//					 else
//					 {
//						 // g
//						 // p u
//						 // c
//						 //双旋
//						 RotateL(parent);
//						 RotateR(grandfather);
//						 cur->_col = BLACK;
//						 grandfather->_col = RED;
//					 }
//					 break;
//				 }
//			 }
//			 else
//			 {
//				 // g
//				 // u p
//				 Node* uncle = grandfather->_left;
//				 // 叔叔存在且为红，-》变⾊即可
//				 if (uncle && uncle->_col == RED)
//				 {
//					 parent->_col = uncle->_col = BLACK;
//					 grandfather->_col = RED;
//					 // 继续往上处理
//					 cur = grandfather;
//					 parent = cur->_parent;
//				 }
//				 else // 叔叔不存在，或者存在且为⿊
//				 {
//					 // 情况⼆：叔叔不存在或者存在且为⿊
//					 // 旋转+变⾊
//					 // g
//					 // u p
//					 // c
//					 if (cur == parent->_right)
//					 {
//						 RotateL(grandfather);
//						 parent->_col = BLACK;
//						 grandfather->_col = RED;
//					 }
//					 else
//					 {
//						 // g
//						 // u p
//						 // c
//						 RotateR(parent);
//						 RotateL(grandfather);
//						 cur->_col = BLACK;
//						 grandfather->_col = RED;
//					 }
//					 break;
//				 }
//			 }
//		 }
//		 _root->_col = BLACK;
//		 return true;
//	}
//
//	Node* Find(const K& key)
//	{
//		Node* cur = _root;
//		while (cur)
//		{
//			if (cur->_kv.first < key)
//			{
//				cur = cur->_right;
//			}
//			else if (cur->_kv.first > key)
//			{
//				cur = cur->_left;
//			}
//			else
//			{
//				return cur;
//			}
//		}
//		return nullptr;
//	}
//
//
//
//	bool Check(Node* root, int blackNum, const int refNum)
//	{
//		if (root == nullptr)
//		{
//			// 前序遍历⾛到空时，意味着⼀条路径⾛完了
//			//cout << blackNum << endl;
//			if (refNum != blackNum)
//			{
//				cout << "存在⿊⾊结点的数量不相等的路径" << endl;
//				return false;
//			}
//			return true;
//		}
//		// 检查孩⼦不太⽅便，因为孩⼦有两个，且不⼀定存在，反过来检查⽗亲就⽅便多了
//		if (root->_col == RED && root->_parent->_col == RED)
//		{
//			cout << root->_kv.first << "存在连续的红⾊结点" << endl;
//			return false;
//		}
//		if (root->_col == BLACK)
//		{
//			blackNum++;
//		}
//		return Check(root->_left, blackNum, refNum)
//			&& Check(root->_right, blackNum, refNum);
//	}
//	bool IsBalance()
//	{
//		if (_root == nullptr)
//			return true;
//		if (_root->_col == RED)
//			return false;
//		// 参考值
//		int refNum = 0;
//		Node* cur = _root;
//		while (cur)
//		{
//			if (cur->_col == BLACK)
//			{
//				++refNum;
//			}
//			cur = cur->_left;
//		}
//		return Check(_root, 0, refNum);
//	}
//
//    //删除函数
//    bool Erase(const K& key)
//    {
//        //(一)找到删除节点
//        Node* cur = Find(key);
//        //未找到返回false
//        if (cur == nullptr)
//        {
//            return false;
//        }
//        //记录父节点
//        Node* parent = cur->_parent;
//        //用于标记实际的待删除结点及其父结点
//        Node* delParent = nullptr;
//        Node* delCur = nullptr;
//        if (cur->_left == nullptr) //待删除结点的左子树为空
//        {
//            if (cur == _root) //待删除结点是根结点
//            {
//                _root = _root->_right; //让根结点的右子树作为新的根结点
//                if (_root)
//                {
//                    _root->_parent = nullptr;
//                    _root->_col = BLACK; //根结点为黑色
//                }
//                delete cur; //删除原根结点
//                return true;
//            }
//            else
//            {
//                delParent = parent; //标记实际删除结点的父结点
//                delCur = cur; //标记实际删除的结点
//            }
//        }
//        else if (cur->_right == nullptr) //待删除结点的右子树为空
//        {
//            if (cur == _root) //待删除结点是根结点
//            {
//                _root = _root->_left; //让根结点的左子树作为新的根结点
//                if (_root)
//                {
//                    _root->_parent = nullptr;
//                    _root->_col = BLACK; //根结点为黑色
//                }
//                delete cur; //删除原根结点
//                return true;
//            }
//            else
//            {
//                delParent = parent; //标记实际删除结点的父结点
//                delCur = cur; //标记实际删除的结点
//            }
//        }
//        else //待删除结点的左右子树均不为空
//        {
//            //替换法删除
//            //寻找待删除结点右子树当中key值最小的结点作为实际删除结点
//            Node* minParent = cur;
//            Node* minRight = cur->_right;
//            while (minRight->_left)
//            {
//                minParent = minRight;
//                minRight = minRight->_left;
//            }
//            cur->_kv = minRight->_kv; //将待删除结点的键值改为minRight的键值
//            delParent = minParent; //标记实际删除的父节点
//            delCur = minRight; //标记实际删除的结点
//        }
//        //记录待删除结点及其父结点，便于后面删除
//        Node* del = delCur;
//        Node* delP = delParent;
//        //(二)调整红黑树
//        AdjustRBTree(delCur, delParent);
//        //(三)进行实际删除
//        DeleteNode(del, delP);
//        return true;
//    }
//    void DeleteNode(Node* del, Node* delP)
//    {
//        if (del->_left == nullptr) //实际删除结点的左子树为空
//        {
//            if (del == delP->_left) //实际删除结点是其父结点的左孩子
//            {
//                delP->_left = del->_right;
//                //指向父节点
//                if (del->_right)
//                    del->_right->_parent = delP;
//            }
//            else //实际删除结点是其父结点的右孩子
//            {
//                delP->_right = del->_right;
//                if (del->_right)
//                    del->_right->_parent = delP;
//            }
//        }
//        else //实际删除结点的右子树为空
//        {
//            if (del == delP->_left) //实际删除结点是其父结点的左孩子
//            {
//                delP->_left = del->_left;
//                if (del->_left)
//                    del->_left->_parent = delP;
//            }
//            else //实际删除结点是其父结点的右孩子
//            {
//                delP->_right = del->_left;
//                if (del->_left)
//                    del->_left->_parent = delP;
//            }
//        }
//        delete del; //实际删除结点
//    }
//    void AdjustRBTree(Node* delCur, Node* delParent)
//    {
//        if (delCur->_col == BLACK) //删除的是黑色结点
//        {
//            if (delCur->_left) //待删除结点有一个红色的左孩子（不可能是黑色）
//            {
//                delCur->_left->_col = BLACK; //将这个红色的左孩子变黑即可
//            }
//            else if (delCur->_right) //待删除结点有一个红色的右孩子（不可能是黑色）
//            {
//                delCur->_right->_col = BLACK; //将这个红色的右孩子变黑即可
//            }
//            else //待删除结点的左右均为空
//            {
//                while (delCur != _root) //可能一直调整到根结点
//                {
//                    if (delCur == delParent->_left) //待删除结点是其父结点的左孩子
//                    {
//                        Node* brother = delParent->_right; //兄弟结点是其父结点的右孩子
//                        //情况一：brother为红色
//                        if (brother->_col == RED)
//                        {
//                            delParent->_col = RED;
//                            brother->_col = BLACK;
//                            RotateL(delParent);
//                            //需要继续处理
//                            brother = delParent->_right; //更新brother
//                        }
//                        //情况二：brother为黑色，且其左右孩子都是黑色结点或为空
//                        if (((brother->_left == nullptr) || (brother->_left->_col == BLACK))
//                            && ((brother->_right == nullptr) || (brother->_right->_col == BLACK)))
//                        {
//                            brother->_col = RED;
//                            if (delParent->_col == RED)
//                            {
//                                delParent->_col = BLACK;
//                                break;
//                            }
//                            //需要继续处理
//                            delCur = delParent;
//                            delParent = delCur->_parent;
//                        }
//                        else
//                        {
//                            //情况三：brother为黑色，且其左孩子是红色结点，右孩子是黑色结点或为空
//                            if ((brother->_right == nullptr) || (brother->_right->_col == BLACK))
//                            {
//                                brother->_left->_col = BLACK;
//                                brother->_col = RED;
//                                RotateR(brother);
//                                //需要继续处理
//                                brother = delParent->_right; //更新brother
//                            }
//                            //情况四：brother为黑色，且其右孩子是红色结点
//                            brother->_col = delParent->_col;
//                            delParent->_col = BLACK;
//                            brother->_right->_col = BLACK;
//                            RotateL(delParent);
//                            break; //情况四执行完毕后调整一定结束
//                        }
//                    }
//                    else //delCur == delParent->_right //待删除结点是其父结点的右孩子
//                    {
//                        Node* brother = delParent->_left; //兄弟结点是其父结点的左孩子
//                        //情况一：brother为红色
//                        if (brother->_col == RED) //brother为红色
//                        {
//                            delParent->_col = RED;
//                            brother->_col = BLACK;
//                            RotateR(delParent);
//                            //需要继续处理
//                            brother = delParent->_left; //更新brother
//                        }
//                        //情况二：brother为黑色，且其左右孩子都是黑色结点或为空
//                        if (((brother->_left == nullptr) || (brother->_left->_col == BLACK))
//                            && ((brother->_right == nullptr) || (brother->_right->_col == BLACK)))
//                        {
//                            brother->_col = RED;
//                            if (delParent->_col == RED)
//                            {
//                                delParent->_col = BLACK;
//                                break;
//                            }
//                            //需要继续处理
//                            delCur = delParent;
//                            delParent = delCur->_parent;
//                        }
//                        else
//                        {
//                            //情况三：brother为黑色，且其右孩子是红色结点，左孩子是黑色结点或为空
//                            if ((brother->_left == nullptr) || (brother->_left->_col == BLACK))
//                            {
//                                brother->_right->_col = BLACK;
//                                brother->_col = RED;
//                                RotateL(brother);
//                                //需要继续处理
//                                brother = delParent->_left; //更新brother
//                            }
//                            //情况四：brother为黑色，且其左孩子是红色结点
//                            brother->_col = delParent->_col;
//                            delParent->_col = BLACK;
//                            brother->_left->_col = BLACK;
//                            RotateR(delParent);
//                            break; //情况四执行完毕后调整一定结束
//                        }
//                    }
//                }
//            }
//        }
//    }
//
//
//
//private:
//	Node* _root = nullptr;
//};