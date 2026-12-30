// FUN_00883dbf at 00883dbf

void __fastcall FUN_00883dbf(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 local_8;
  
  uVar3 = 0;
  if ((*(int *)(param_1 + 0x24) != 0) && (*(int *)(param_1 + 0xe68) == 0)) {
    if (*(int *)(param_1 + 0x24) != 0) {
      puVar2 = (undefined4 *)(param_1 + 0x28);
      do {
        uVar1 = *(uint *)(param_1 + 0xe68);
        if (0xf < uVar1) break;
        if (puVar2[10] == -1) {
          *(undefined4 *)(param_1 + 0xde8 + uVar1 * 8) = *puVar2;
          *(undefined4 *)(param_1 + 0xdec + uVar1 * 8) = puVar2[1];
          *(int *)(param_1 + 0xe68) = *(int *)(param_1 + 0xe68) + 1;
        }
        uVar3 = uVar3 + 1;
        puVar2 = puVar2 + 0x10;
      } while (uVar3 < *(uint *)(param_1 + 0x24));
    }
    local_8 = 0x5004000b;
    FUN_00880f8a(param_1 + 0xde8,*(undefined4 *)(param_1 + 0xe68),&local_8,1,
                 *(undefined4 *)(param_1 + 0xdc0));
  }
  return;
}

