// FUN_0054d918 at 0054d918

undefined4 FUN_0054d918(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = 0x80070057;
  uVar2 = 0;
  do {
    if (*(int *)((int)&DAT_00405c28 + uVar2) == param_1) {
      *param_2 = *(undefined4 *)((int)&DAT_00405c2c + uVar2);
      uVar1 = 0;
    }
    uVar2 = uVar2 + 8;
  } while (uVar2 < 0x28);
  return uVar1;
}

