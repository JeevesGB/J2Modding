// FUN_004dbdf3 at 004dbdf3

int __thiscall FUN_004dbdf3(int param_1,ushort *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = 0;
  if (*param_2 != 0) {
    if (*(int *)(param_1 + 0x38) != 0) {
      puVar2 = (ushort *)(param_1 + 0x94);
      puVar4 = param_2;
      do {
        uVar1 = *puVar4;
        bVar6 = uVar1 < *puVar2;
        if (uVar1 != *puVar2) {
LAB_004dbe3e:
          iVar5 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_004dbe43;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar6 = uVar1 < puVar2[1];
        if (uVar1 != puVar2[1]) goto LAB_004dbe3e;
        puVar4 = puVar4 + 2;
        puVar2 = puVar2 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_004dbe43:
      if (iVar5 == 0) {
        return 0;
      }
    }
    puVar2 = param_2;
    puVar4 = (ushort *)(param_1 + 0x94);
    do {
      uVar1 = *puVar2;
      bVar6 = uVar1 < *puVar4;
      if (uVar1 != *puVar4) {
LAB_004dbe7f:
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_004dbe84;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar2[1];
      bVar6 = uVar1 < puVar4[1];
      if (uVar1 != puVar4[1]) goto LAB_004dbe7f;
      puVar2 = puVar2 + 2;
      puVar4 = puVar4 + 2;
    } while (uVar1 != 0);
    iVar3 = 0;
LAB_004dbe84:
    if (*(int *)(param_1 + 0x38) != 0) {
      FUN_004dbbd0();
    }
    iVar5 = FID_conflict__StringCchCopyW_12((ushort *)(param_1 + 0x94),100,param_2);
    if ((-1 < iVar5) && (*(int *)(param_1 + 0x10) == 1)) {
      iVar5 = FUN_004dbc23();
      if ((iVar5 == 0) && (iVar3 == 0)) {
        FUN_004dafb5();
      }
      if (iVar5 == -0x7787ff88) {
        iVar5 = 0;
      }
    }
  }
  return iVar5;
}

