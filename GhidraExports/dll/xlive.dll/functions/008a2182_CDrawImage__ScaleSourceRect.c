// CDrawImage::ScaleSourceRect at 008a2182

/* Library Function - Single Match
    public: virtual struct tagRECT __thiscall CDrawImage::ScaleSourceRect(struct tagRECT const *)
   
   Libraries: Visual Studio 2012 Release, Visual Studio 2015 Release, Visual Studio 2017 Release,
   Visual Studio 2019 Release */

tagRECT * __thiscall
CDrawImage::ScaleSourceRect(CDrawImage *this,tagRECT *__return_storage_ptr__,tagRECT *param_1)

{
  __return_storage_ptr__->left = param_1->left;
  __return_storage_ptr__->top = param_1->top;
  __return_storage_ptr__->right = param_1->right;
  __return_storage_ptr__->bottom = param_1->bottom;
  return __return_storage_ptr__;
}

