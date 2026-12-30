// FUN_006b1823 at 006b1823

undefined4 __thiscall
FUN_006b1823(void *this,void *param_1,char *param_2,u_long param_3,u_long param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  
  if ((param_1 == (void *)0x0) || (param_2 == (char *)0x0)) {
    uVar1 = 0xfffffbb4;
  }
  else {
    FUN_006aaaad(this,param_1,0x100,0x400);
    FUN_006b10aa(this,param_2,param_3,param_4,param_5);
    FUN_006aa782(this,2);
    uVar1 = 0;
  }
  return uVar1;
}

