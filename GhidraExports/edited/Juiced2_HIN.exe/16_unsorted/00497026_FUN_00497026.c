// FUN_00497026 at 00497026

int * FUN_00497026(int *param_1,undefined1 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_00401063(0x44,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    FUN_00496f59(param_2,0);
  }
  FUN_00453954();
  *(undefined4 *)(*param_1 + 8) = 1;
  return param_1;
}

