// FUN_009846c6 at 009846c6

void FUN_009846c6(int param_1,uint param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 >> 1 != 0) {
    puVar2 = (undefined1 *)((param_2 - 1) + param_1);
    do {
      uVar1 = *(undefined1 *)(uVar3 + param_1);
      *(undefined1 *)(uVar3 + param_1) = *puVar2;
      uVar3 = uVar3 + 1;
      *puVar2 = uVar1;
      puVar2 = puVar2 + -1;
    } while (uVar3 < param_2 >> 1);
  }
  return;
}

