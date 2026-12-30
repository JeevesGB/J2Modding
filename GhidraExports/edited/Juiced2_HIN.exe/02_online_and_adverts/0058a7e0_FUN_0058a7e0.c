// FUN_0058a7e0 at 0058a7e0

void FUN_0058a7e0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 local_64 [15];
  undefined4 local_28;
  undefined4 local_20;
  undefined2 local_1c;
  
  if ((*(int *)(param_1 + 0x44) == 0) || (*(int *)(param_1 + 0x24) == 0)) {
    iVar1 = Ordinal_73(&local_88);
    if (iVar1 != 0) {
      local_20 = 0;
      local_28 = 0;
      local_1c = 0;
      puVar2 = local_64;
      puVar3 = (undefined4 *)(param_1 + 8);
      for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      *(undefined8 *)(param_1 + 0x20) = local_88;
      *(undefined8 *)(param_1 + 0x28) = local_80;
      *(undefined8 *)(param_1 + 0x30) = local_78;
      *(undefined8 *)(param_1 + 0x38) = local_70;
      *(undefined4 *)(param_1 + 0x40) = local_68;
      *(undefined4 *)(param_1 + 0x44) = 1;
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(short *)(param_1 + 0x50) = (short)*(undefined4 *)(param_1 + 0x6c);
    }
  }
  FUN_0057df30();
  return;
}

