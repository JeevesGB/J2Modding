// FUN_00bf0301 at 00bf0301

undefined4 __fastcall FUN_00bf0301(undefined4 param_1,int param_2,uint param_3,code *param_4)

{
  undefined4 *in_EAX;
  int iVar1;
  undefined4 uVar2;
  undefined4 local_8;
  
  if ((param_2 == 0) || (param_3 < 8)) {
    uVar2 = 3;
  }
  else if ((in_EAX == (undefined4 *)0x0) || (iVar1 = FUN_00bf01d3(*in_EAX), iVar1 == 0)) {
    uVar2 = 5;
  }
  else {
    local_8 = 0x100;
    (*param_4)(1,param_2 + 4,8,iVar1 + 0x10c,&local_8);
    uVar2 = 0;
  }
  return uVar2;
}

