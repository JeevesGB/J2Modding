// FUN_00918627 at 00918627

undefined4 FUN_00918627(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = param_3;
  if (*param_3 == 5) {
    param_3 = (int *)0x0;
    FUN_0093e5b3(param_2,&param_3);
    if (param_3 != (int *)0x0) {
      uVar2 = FUN_00917baa(piVar1[1]);
      return uVar2;
    }
  }
  return 0x80070057;
}

