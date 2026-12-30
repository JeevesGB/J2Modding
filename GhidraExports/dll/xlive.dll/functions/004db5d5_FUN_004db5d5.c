// FUN_004db5d5 at 004db5d5

void __fastcall FUN_004db5d5(int param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  
  uVar1 = 0;
  puVar2 = *(undefined2 **)(param_1 + 4);
  if (*(int *)(param_1 + 0x30) != 0) {
    do {
      if (*(char *)(param_1 + 0x2c) == '\x01') {
        *(undefined1 *)puVar2 = *(undefined1 *)(*(int *)(param_1 + 0x28) + uVar1 * 4);
      }
      else if (*(char *)(param_1 + 0x2c) == '\x02') {
        *puVar2 = *(undefined2 *)(*(int *)(param_1 + 0x28) + uVar1 * 4);
      }
      puVar2 = (undefined2 *)((int)puVar2 + (uint)*(byte *)(param_1 + 0x2c));
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0x30));
  }
  return;
}

