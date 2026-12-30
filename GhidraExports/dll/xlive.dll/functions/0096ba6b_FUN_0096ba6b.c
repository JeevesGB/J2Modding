// FUN_0096ba6b at 0096ba6b

void __fastcall FUN_0096ba6b(int param_1)

{
  ushort *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x21c) != 0) {
    do {
      puVar1 = (ushort *)(*(int *)(param_1 + (uVar2 >> 9 & 0x7f) * 4) + (uVar2 & 0x1ff) * 0xc);
      if ((puVar1[1] & 1) != 0) {
        FUN_00945542((uint)*puVar1 << 0x10 | uVar2 & 0xffff);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x21c));
  }
  return;
}

