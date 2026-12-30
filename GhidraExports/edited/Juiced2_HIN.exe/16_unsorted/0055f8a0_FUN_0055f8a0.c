// FUN_0055f8a0 at 0055f8a0

undefined4 __thiscall FUN_0055f8a0(void *this,int *param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_ECX;
  int extraout_EDX;
  int iStack_18;
  undefined2 *puStack_14;
  undefined4 uStack_10;
  
  iVar4 = (**(code **)(*param_1 + 8))();
  if (iVar4 == -1) {
    if (*(int *)(*(int *)((int)this + 8) + 0x164) != 0) {
      FUN_005613e0(extraout_ECX,DAT_0079a330);
      DAT_0079a330 = extraout_EDX + 1;
      return 1;
    }
  }
  else {
    puStack_14 = (undefined2 *)0x0;
    iStack_18 = 0;
    uStack_10 = 0;
    FUN_0040c864(1);
    if (puStack_14 != (undefined2 *)0x0) {
      *puStack_14 = 0;
    }
    puStack_14 = puStack_14 + 1;
    FUN_0055fe00();
    FUN_0040c480(&iStack_18);
    iVar3 = DAT_0079a330;
    iVar2 = *(int *)(*(int *)((int)this + 8) + 0x164);
    FUN_00561300(DAT_0079a330,&iStack_18,iVar4);
    pbVar1 = (byte *)(iVar3 + 0x78 + iVar2);
    *pbVar1 = *pbVar1 & 0xfd;
    if (iStack_18 != 0) {
      FUN_0056e3b0(iStack_18);
    }
  }
  DAT_0079a330 = DAT_0079a330 + 1;
  return 1;
}

