// FUN_006aa921 at 006aa921

void __thiscall FUN_006aa921(void *this,u_long param_1,int param_2)

{
  param_1 = htonl(param_1);
  if (param_2 == 0) {
    FUN_006aa5ed(this,&param_1,4);
  }
  else {
    FUN_006aa66d(this,&param_1,4);
  }
  return;
}

