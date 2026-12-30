// FUN_00886398 at 00886398

void __fastcall FUN_00886398(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined2 local_28;
  undefined4 local_26 [7];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar2 = (**(code **)(**(int **)(param_1 + 0x2240) + 4))();
  iVar3 = DAT_00a7900c;
  if (iVar2 == 0) {
LAB_00886431:
    iVar3 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(DAT_00a7900c + 0x6b4);
    uVar1 = *(undefined4 *)(DAT_00a7900c + 0x6b0);
    iVar2 = FUN_00884fe7(uVar1,uVar4);
    if (iVar2 != 0) goto LAB_00886431;
    local_28 = 0;
    puVar5 = local_26;
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    *(undefined2 *)puVar5 = 0;
    iVar3 = FUN_005407fa(*(undefined1 *)(iVar3 + 0x6b8),&local_28,0x10);
    if (iVar3 < 0) goto LAB_008864e8;
    iVar3 = FUN_00885f16(uVar1,uVar4,&local_28,0,0);
  }
  if (-1 < iVar3) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x2240) + 8))();
    if (iVar2 != 0) {
      iVar3 = FUN_00886105();
    }
    if (-1 < iVar3) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0x2240) + 0x14))();
      if (iVar3 != 0) {
        uVar4 = FUN_0088621a();
        iVar3 = FUN_004d5115(uVar4);
        if (iVar3 == 0x3e5) {
          iVar3 = FUN_00509157(2,0,4);
          *(int *)(param_1 + 0x10c) = iVar3;
          if (-1 < (int)((-(uint)(iVar3 != 0) & 0x7fffbffb) + 0x80004005)) {
            FUN_00883ea8(*(undefined1 *)(DAT_00a7900c + 0x6b8),1);
            iVar3 = FUN_0094a43a(*(undefined4 *)(param_1 + 4),0x4b0,10);
            if (-1 < iVar3) {
              *(undefined4 *)(param_1 + 0x108) = 1;
              FUN_008859d2(0);
              FUN_00942c3e(*(undefined4 *)(param_1 + 0x34),1);
            }
          }
        }
      }
    }
  }
LAB_008864e8:
  FUN_0045228a();
  return;
}

