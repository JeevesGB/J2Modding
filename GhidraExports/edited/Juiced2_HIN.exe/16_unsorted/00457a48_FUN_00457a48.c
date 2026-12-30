// FUN_00457a48 at 00457a48

void __thiscall FUN_00457a48(void *this,void *param_1)

{
  void *in_EAX;
  
  if (this != param_1) {
    _memmove(in_EAX,param_1,(int)this - (int)param_1);
  }
  return;
}

