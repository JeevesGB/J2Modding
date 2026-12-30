// FUN_0043a5ff at 0043a5ff

void FUN_0043a5ff(undefined4 param_1)

{
  int *piVar1;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 8) != 0) {
    if ((*(int *)(unaff_ESI + 0xc) != 0) &&
       (piVar1 = (int *)(*(int *)(unaff_ESI + 8) + 0x110), *piVar1 != 0)) {
      (**(code **)(*(int *)*piVar1 + 0x50))(*(int *)(unaff_ESI + 0xc),param_1);
    }
    *(undefined4 *)(unaff_ESI + 0x14) = param_1;
    *(undefined4 *)(unaff_ESI + 0x10) = param_1;
  }
  return;
}

