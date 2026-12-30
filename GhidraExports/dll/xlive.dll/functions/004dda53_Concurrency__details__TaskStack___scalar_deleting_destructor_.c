// Concurrency::details::TaskStack::`scalar_deleting_destructor' at 004dda53

/* Library Function - Single Match
    public: void * __thiscall Concurrency::details::TaskStack::`scalar deleting destructor'(unsigned
   int)
   
   Library: Visual Studio 2010 Release */

void * __thiscall
Concurrency::details::TaskStack::_scalar_deleting_destructor_(TaskStack *this,uint param_1)

{
  ~TaskStack(this);
  if ((param_1 & 1) != 0) {
    FUN_005431b5(this);
  }
  return this;
}

