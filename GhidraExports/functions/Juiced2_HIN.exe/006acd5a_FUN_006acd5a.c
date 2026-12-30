// FUN_006acd5a at 006acd5a

undefined4 __thiscall FUN_006acd5a(void *this,void *param_1,char *param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((param_1 == (void *)0x0) || (param_2 == (char *)0x0)) || (param_3 == (char *)0x0)) {
    uVar2 = 0xfffffbb4;
  }
  else {
    iVar1 = FUN_006aaaad(this,param_1,0x100,0x100);
    if (iVar1 == 0) {
      FUN_006ac9ce(this,param_2,param_3);
      FUN_006aa782(this,2);
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffbb7;
    }
  }
  return uVar2;
}

