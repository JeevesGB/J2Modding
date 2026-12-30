// FUN_0055a947 at 0055a947

undefined4 FUN_0055a947(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = 0;
  uVar2 = 0;
  do {
    if (*(int *)((int)&DAT_00404070 + uVar2) == param_1) {
      uVar1 = *(undefined4 *)((int)&DAT_00404074 + uVar2);
    }
    uVar2 = uVar2 + 8;
  } while (uVar2 < 0xb0);
  return uVar1;
}

