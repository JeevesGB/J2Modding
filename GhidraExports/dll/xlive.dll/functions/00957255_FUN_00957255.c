// FUN_00957255 at 00957255

undefined4 FUN_00957255(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_18 [5];
  
  piVar1 = *(int **)(in_EAX + 4);
  iVar5 = 0;
  while( true ) {
    if (piVar1 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *piVar1;
    }
    if (iVar4 <= iVar5) break;
    iVar4 = piVar1[1] * iVar5 + 8 + (int)piVar1;
    iVar2 = *(int *)(iVar4 + 4);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 4) == param_1)) {
      FUN_0093ce6c(local_18);
      FUN_00969e43(iVar4,local_18);
      uVar3 = FUN_0093d0aa(param_2,local_18);
      local_18[0] = 0;
      FUN_0093d24e(local_18);
      return uVar3;
    }
    iVar5 = iVar5 + 1;
  }
  return 0x80300007;
}

