// FUN_006aa952 at 006aa952

void __thiscall FUN_006aa952(void *this,u_long param_1,u_long param_2,int param_3)

{
  undefined8 uVar1;
  
  uVar1 = FUN_006ac798(param_1,param_2);
  param_2 = (u_long)((ulonglong)uVar1 >> 0x20);
  param_1 = (u_long)uVar1;
  if (param_3 == 0) {
    FUN_006aa5ed(this,&param_1,8);
  }
  else {
    FUN_006aa66d(this,&param_1,8);
  }
  return;
}

