// FUN_0061cb7a at 0061cb7a

undefined4 FUN_0061cb7a(int param_1,uint param_2)

{
  undefined4 *in_EAX;
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;
  byte local_10 [8];
  int local_8;
  
  iVar4 = 0;
  if ((param_1 == 0) || (param_2 < 8)) {
    uVar2 = 3;
  }
  else if ((in_EAX == (undefined4 *)0x0) || (iVar1 = FUN_0061cb5a(*in_EAX), iVar1 == 0)) {
    uVar2 = 5;
  }
  else {
    do {
      bVar3 = 0;
      local_8 = 0;
      do {
        (*DAT_00cc7536)(local_10);
        bVar3 = bVar3 | (local_10[0] & 1) << ((byte)local_8 & 0x1f);
        local_8 = local_8 + 1;
      } while (local_8 < 8);
      *(byte *)(iVar1 + 8 + iVar4) = bVar3;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 8);
    FID_conflict__memcpy((void *)(param_1 + 4),(void *)(iVar1 + 8),8);
    uVar2 = 0;
  }
  return uVar2;
}

