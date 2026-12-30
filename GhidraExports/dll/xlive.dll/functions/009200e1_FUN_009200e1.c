// FUN_009200e1 at 009200e1

undefined4 FUN_009200e1(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (DAT_00ab60b8 == 0) {
    uVar1 = 0x8000ffff;
  }
  else if (DAT_00ab60bc == 0) {
    uVar1 = 0x80300030;
  }
  else {
    *(undefined4 *)(DAT_00ab60b8 + 0xc) = param_1;
    uVar1 = 0;
  }
  return uVar1;
}

