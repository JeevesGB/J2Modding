// FUN_0094a614 at 0094a614

int FUN_0094a614(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  iVar2 = FUN_0093e5b3(param_2,&local_8);
  if (-1 < iVar2) {
    if ((local_8 == 0) || (*param_3 != 5)) {
      iVar2 = -0x7ff8ffa9;
    }
    else {
      iVar1 = param_3[1];
      iVar4 = local_8 + 4;
      iVar3 = FUN_0093dec6();
      if ((((iVar3 != 0) && (iVar2 = FUN_0093ebe7(iVar4,iVar1), -1 < iVar2)) &&
          (iVar4 = FUN_00939c2b(param_2), iVar4 == 0)) && (*(int *)(local_8 + 4) != 0)) {
        FUN_009370c9(param_2);
      }
    }
  }
  return iVar2;
}

