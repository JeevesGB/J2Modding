// CBaseControlWindow::`scalar_deleting_destructor' at 008ba5f8

/* Library Function - Single Match
    public: virtual void * __thiscall CBaseControlWindow::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 2019 Release */

void * __thiscall
CBaseControlWindow::_scalar_deleting_destructor_(CBaseControlWindow *this,uint param_1)

{
  ~CBaseControlWindow(this);
  if ((param_1 & 1) != 0) {
    FUN_005431b5(this);
  }
  return this;
}

