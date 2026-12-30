// Concurrency::details::TaskStack::~TaskStack at 004dda3e

/* Library Function - Single Match
    public: __thiscall Concurrency::details::TaskStack::~TaskStack(void)
   
   Library: Visual Studio 2010 Release */

void __thiscall Concurrency::details::TaskStack::~TaskStack(TaskStack *this)

{
  if (*(int *)(this + 0x10) != 0) {
    FUN_005431b5(*(int *)(this + 0x10));
  }
  return;
}

