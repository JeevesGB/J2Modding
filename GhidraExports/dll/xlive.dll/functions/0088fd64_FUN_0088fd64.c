// FUN_0088fd64 at 0088fd64

undefined4 __thiscall
FUN_0088fd64(int param_1,undefined4 param_2,ushort *param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 uVar5;
  ushort *puVar6;
  bool bVar7;
  ushort *local_8;
  
  local_8 = (ushort *)0x0;
  iVar2 = 0;
  if ((*(int *)(param_1 + 0x4a8) != 1) && (iVar2 = *(int *)(param_1 + 0x4a8) + -2, iVar2 == 0)) {
    (**(code **)(**(int **)(param_1 + 0x4a0) + 0x30))(*(int **)(param_1 + 0x4a0),&local_8);
    puVar3 = local_8;
    puVar6 = param_3;
    do {
      uVar1 = *puVar3;
      bVar7 = uVar1 < *puVar6;
      if (uVar1 != *puVar6) {
LAB_0088fdb6:
        iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_0088fdbb;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar7 = uVar1 < puVar6[1];
      if (uVar1 != puVar6[1]) goto LAB_0088fdb6;
      puVar3 = puVar3 + 2;
      puVar6 = puVar6 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_0088fdbb:
    iVar2 = 0;
    if (iVar4 != 0) {
      uVar5 = FUN_009c6451(param_3,param_4,1,1);
      return uVar5;
    }
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

