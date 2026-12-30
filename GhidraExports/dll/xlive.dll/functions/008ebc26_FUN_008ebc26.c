// FUN_008ebc26 at 008ebc26

undefined4 __fastcall FUN_008ebc26(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined8 uVar5;
  
  iVar2 = *(int *)(param_1 + 100);
  for (iVar1 = 0; (iVar2 != 0 && (iVar1 != 0)); iVar1 = iVar1 + -1) {
    iVar2 = *(int *)(iVar2 + 0x14);
  }
  uVar5 = FUN_008eb382(1);
  iVar2 = *(int *)((ulonglong)uVar5 >> 0x20);
  uVar3 = 0;
  if (iVar2 == 2) {
    uVar3 = FUN_008eb31b(*(undefined4 *)(param_1 + 0x20));
    *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
  }
  else if (3 < iVar2) {
    if (iVar2 < 6) {
      bVar4 = *(int *)uVar5 == 5;
    }
    else {
      bVar4 = iVar2 == 6;
    }
    if (bVar4) {
      uVar3 = FUN_008eb31b(*(undefined4 *)(param_1 + 0x20));
    }
  }
  FUN_008ebb1a();
  return uVar3;
}

