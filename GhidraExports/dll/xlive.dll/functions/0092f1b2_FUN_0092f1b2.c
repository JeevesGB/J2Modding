// FUN_0092f1b2 at 0092f1b2

void FUN_0092f1b2(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 0x10c) & 0x20) == 0) {
    if ((*(uint *)(param_1 + 0x5c) & 0x800) != 0) {
      return;
    }
  }
  else if ((*(uint *)(param_1 + 0x5c) & 0x300) == 0x300) {
    return;
  }
  uVar1 = FUN_00932071(*(undefined4 *)(param_1 + 0x100),param_2,param_3);
  *(undefined4 *)(param_1 + 0x100) = uVar1;
  return;
}

