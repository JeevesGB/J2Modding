// FUN_008905f9 at 008905f9

void __thiscall FUN_008905f9(int param_1,ushort *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  bool bVar5;
  undefined4 local_10;
  undefined4 local_c;
  ushort *local_8;
  
  local_8 = (ushort *)0x0;
  (**(code **)(**(int **)(param_1 + 0x4a0) + 0x30))(*(int **)(param_1 + 0x4a0),&local_8);
  puVar2 = local_8;
  puVar4 = param_2;
  do {
    uVar1 = *puVar2;
    bVar5 = uVar1 < *puVar4;
    if (uVar1 != *puVar4) {
LAB_00890644:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_00890649;
    }
    if (uVar1 == 0) break;
    uVar1 = puVar2[1];
    bVar5 = uVar1 < puVar4[1];
    if (uVar1 != puVar4[1]) goto LAB_00890644;
    puVar2 = puVar2 + 2;
    puVar4 = puVar4 + 2;
  } while (uVar1 != 0);
  iVar3 = 0;
LAB_00890649:
  if (iVar3 != 0) {
    iVar3 = FUN_0053bdeb(*(undefined4 *)(DAT_00a799b4 + 0x58),1,&local_10);
    if (-1 < iVar3) {
      iVar3 = FUN_0054089d(local_10,local_c,param_2);
      if (-1 < iVar3) {
        (**(code **)(**(int **)(param_1 + 0x4a0) + 0x20))(*(int **)(param_1 + 0x4a0));
      }
    }
  }
  return;
}

