// FUN_006ad3ca at 006ad3ca

undefined4 __thiscall
FUN_006ad3ca(void *this,void *param_1,char *param_2,char *param_3,char *param_4,char *param_5,
            int param_6)

{
  undefined4 uVar1;
  
  if (((param_1 == (void *)0x0) || (param_2 == (char *)0x0)) || (param_3 == (char *)0x0)) {
    uVar1 = 0xfffffbb4;
  }
  else {
    FUN_006aaaad(this,param_1,0x200,0x200);
    FUN_006ad222(this,param_2,param_3,param_4,param_6,param_5);
    FUN_006aa782(this,2);
    uVar1 = 0;
  }
  return uVar1;
}

