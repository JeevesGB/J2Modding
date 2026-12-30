// type_info::`scalar_deleting_destructor' at 00403ead

/* Library Function - Single Match
    public: virtual void * __thiscall type_info::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 2005 Release */

void * __thiscall type_info::_scalar_deleting_destructor_(type_info *this,uint param_1)

{
  FUN_00403e9f();
  if ((param_1 & 1) != 0) {
    _free(this);
  }
  return this;
}

