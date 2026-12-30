// FUN_006b63ad at 006b63ad

void __cdecl FUN_006b63ad(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = param_1[2];
  iVar3 = *param_2;
  iVar1 = param_2[2];
  iVar4 = *param_1;
  iVar5 = iVar4;
  if (iVar3 <= iVar4) {
    iVar5 = iVar3;
  }
  if (iVar5 < DAT_00765438) {
    iVar5 = iVar4;
    if (iVar3 <= iVar4) {
      iVar5 = iVar3;
    }
    if (iVar5 < DAT_00765430) {
      iVar5 = iVar3 + 1 + iVar4;
      if (iVar5 < 0x200) {
        if (iVar3 <= iVar4) {
          iVar4 = iVar3;
        }
        if (iVar4 < 0x101) {
          FUN_006b427a(param_1,param_2,param_3,iVar5);
          goto LAB_006b6437;
        }
      }
      FUN_006b5a24(param_1,param_2,param_3,iVar5);
    }
    else {
      FUN_006b5db6(param_1,param_2,param_3);
    }
  }
  else {
    FUN_006b4db6(param_1,param_2,param_3);
  }
LAB_006b6437:
  param_3[2] = (uint)(iVar2 != iVar1);
  return;
}

