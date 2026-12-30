// FUN_00918c13 at 00918c13

void FUN_00918c13(int param_1)

{
  int extraout_ECX;
  undefined8 uVar1;
  
  if ((*(byte *)(param_1 + 4) & 2) == 0) {
    uVar1 = FUN_00918ae1(param_1);
    if ((int)uVar1 != 0) {
      *(undefined4 *)(extraout_ECX + 0x40) = 0xffffffff;
      *(undefined4 *)(extraout_ECX + 0x44) = 0;
      *(int *)(extraout_ECX + 0x3c) = (int)((ulonglong)uVar1 >> 0x20);
      *(undefined2 *)(extraout_ECX + 0x48) = 0;
    }
  }
  return;
}

