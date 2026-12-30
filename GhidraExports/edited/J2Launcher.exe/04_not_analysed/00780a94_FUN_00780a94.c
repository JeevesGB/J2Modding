// FUN_00780a94 at 00780a94

undefined4 FUN_00780a94(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_0076ad79(param_3,s___sPath_Length_Constraint__00c86718,param_4,&DAT_00c600fd);
  if (*param_2 == 0) {
    FUN_0076ad79(param_3,s_infinite_00c8670c);
  }
  else {
    FUN_00784868(param_3,*param_2);
  }
  FUN_00761e8a(param_3,&DAT_00c66cb8);
  FUN_0076ad79(param_3,s___sPolicy_Language__00c866f4,param_4,&DAT_00c600fd);
  FUN_0076bc33(param_3,*(undefined4 *)param_2[1]);
  FUN_00761e8a(param_3,&DAT_00c66cb8);
  if ((*(int *)(param_2[1] + 4) != 0) &&
     (iVar1 = *(int *)(*(int *)(param_2[1] + 4) + 8), iVar1 != 0)) {
    FUN_0076ad79(param_3,s___sPolicy_Text___s_00c866e0,param_4,&DAT_00c600fd,iVar1);
  }
  return 1;
}

