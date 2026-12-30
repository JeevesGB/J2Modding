// FUN_0057c9c0 at 0057c9c0

void __fastcall FUN_0057c9c0(undefined4 param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_ESI;
  
  uVar2 = (param_2[-1] & 0x7fffffffU) >> 2;
  if (0x1f < uVar2) {
    uVar1 = ((param_2[-1] & 0x7fffffffU) >> 10) + 0x20;
    uVar2 = 0x3f;
    if (uVar1 < 0x40) {
      uVar2 = uVar1;
    }
  }
  if (*param_2 == 0) {
    *(int *)(unaff_ESI + uVar2 * 4) = param_2[1];
  }
  else {
    *(int *)(*param_2 + 4) = param_2[1];
  }
  if ((int *)param_2[1] != (int *)0x0) {
    *(int *)param_2[1] = *param_2;
  }
  *(int *)(unaff_ESI + 0x110) = *(int *)(unaff_ESI + 0x110) + -1;
  return;
}

