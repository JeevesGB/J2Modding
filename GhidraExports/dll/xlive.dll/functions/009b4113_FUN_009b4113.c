// FUN_009b4113 at 009b4113

undefined4 * __fastcall FUN_009b4113(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)*param_1;
  *puVar2 = 0xffffffff;
  piVar1 = param_1 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 != 0) {
    *(undefined4 *)*param_1 = ((undefined4 *)*param_1)[param_1[1]];
    **(undefined4 **)*param_1 = 0;
    FUN_009b2c60(0);
  }
  return puVar2;
}

