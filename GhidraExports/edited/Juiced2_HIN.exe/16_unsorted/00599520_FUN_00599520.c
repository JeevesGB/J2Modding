// FUN_00599520 at 00599520

int * __fastcall FUN_00599520(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = 0;
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x18,0x10,0,0,piVar1);
  *param_1 = iVar2;
  param_1[1] = 0;
  *(undefined1 *)*param_1 = 0;
  *(undefined4 *)(*param_1 + 4) = 0;
  *(int *)(*param_1 + 8) = *param_1;
  *(int *)(*param_1 + 0xc) = *param_1;
  return param_1;
}

