// FUN_0049daed at 0049daed

undefined4 FUN_0049daed(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  void *this;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x50) != 0) {
    FUN_0041bcb5();
    *(undefined4 *)(unaff_ESI + 0x50) = 0;
  }
  if (param_1 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_00401063(0x400,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = FUN_004f3744(this,puVar2);
    }
    *(int **)(unaff_ESI + 0x50) = piVar1;
    FUN_004f3eff(piVar1,param_1,1,param_3);
    if (param_2 != 0) {
      FUN_0041bcb5();
    }
    uVar3 = 1;
  }
  return uVar3;
}

