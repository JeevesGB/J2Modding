// FUN_0061cbf2 at 0061cbf2

undefined4 __fastcall FUN_0061cbf2(undefined4 param_1,int param_2,uint param_3,code *param_4)

{
  undefined4 *in_EAX;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_108 [256];
  undefined4 local_8;
  
  if (param_4 == (code *)0x0) {
    uVar3 = 6;
  }
  else if ((param_2 == 0) || (param_3 < 0x208)) {
    uVar3 = 3;
  }
  else if ((in_EAX == (undefined4 *)0x0) || (iVar1 = FUN_0061cb5a(*in_EAX), iVar1 == 0)) {
    uVar3 = 5;
  }
  else {
    local_8 = 0x100;
    (*param_4)(2,param_2 + 4,8,local_108,&local_8);
    iVar2 = _memcmp(local_108,(void *)(iVar1 + 8),8);
    if (iVar2 == 0) {
      FID_conflict__memcpy((void *)(iVar1 + 0x314),(void *)(param_2 + 0x108),8);
      uVar3 = 0;
    }
    else {
      uVar3 = 7;
    }
  }
  return uVar3;
}

