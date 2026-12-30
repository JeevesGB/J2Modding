// FUN_008f90a6 at 008f90a6

undefined4 __thiscall
FUN_008f90a6(int param_1,undefined4 *param_2,uint *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar6 = *(int *)(param_1 + 0xa0c);
  if (*(int *)(param_1 + 0x448) == 3) {
    if (0x11c < *(ushort *)(iVar6 + 2)) {
      FUN_009a5172(iVar6 + 0x1c,*(ushort *)(iVar6 + 2) - 0x1c,iVar6 + 0xc,0x10,iVar6 + 0x948,0x100);
    }
    puVar7 = (undefined4 *)(iVar6 + 0x11c);
    *(undefined4 *)(param_1 + 0x448) = 4;
    *(undefined4 *)(iVar6 + 0xa48) = 0;
    memset(puVar7,0,0x800);
    if (*(int *)(iVar6 + 4) != 0) {
      iVar3 = 0x200;
      do {
        *puVar7 = *(undefined4 *)(iVar6 + 4);
        puVar7 = puVar7 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  if ((*(int *)(param_1 + 0x448) == 4) && (*(int *)(iVar6 + 0xa48) != 0x103)) {
    FUN_008f0cd4(param_1);
    iVar3 = *(int *)(param_1 + 0x44c);
    *(undefined4 *)(param_1 + 0x448) = 5;
    iVar4 = FUN_008f6199(iVar3);
    if (iVar4 != 0) {
      iVar4 = ((iVar4 - param_1) + -0x120 >> 7) + 1;
      uVar2 = FUN_008f6257(iVar4,iVar3);
      *(undefined1 *)(iVar3 + 3) = uVar2;
      iVar3 = *(int *)(param_1 + 0x44c);
      uVar5 = FUN_008f627d(iVar4,iVar3);
      FUN_008fe5bc(iVar3 + 0x34,(uVar5 & 0xff) * 5 + *(int *)(param_1 + 0x48));
      FUN_008f8718(iVar4,*(undefined4 *)(param_1 + 0x44c),0x530a,iVar6 + 0x920,0x128,0,0);
    }
    FUN_008f15a5();
  }
  FUN_008f0cd4(param_1);
  if (param_2 != (undefined4 *)0x0) {
    if ((*(int *)(param_1 + 0x44c) == 0) || (*(uint *)(param_1 + 0x448) < 6)) {
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      param_2[4] = 0;
    }
    else {
      puVar7 = (undefined4 *)(*(int *)(param_1 + 0x44c) + 0xcc);
      for (iVar6 = 5; iVar6 != 0; iVar6 = iVar6 + -1) {
        *param_2 = *puVar7;
        puVar7 = puVar7 + 1;
        param_2 = param_2 + 1;
      }
    }
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = *(ushort *)(param_1 + 0x328) >> 3 & 1;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *(undefined4 *)(param_1 + 0x9fc);
  }
  uVar1 = *(undefined4 *)(param_1 + 0x448);
  FUN_008f15a5();
  return uVar1;
}

