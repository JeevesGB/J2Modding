// FUN_0066f870 at 0066f870

void FUN_0066f870(int *param_1)

{
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  
  if (unaff_ESI != param_1) {
    if (unaff_ESI[1] != 0) {
      FUN_00524b1a(*(int *)(*unaff_ESI + 4));
      *(int *)(*unaff_ESI + 8) = *unaff_ESI;
      *(undefined4 *)(*unaff_ESI + 4) = 0;
      *(int *)(*unaff_ESI + 0xc) = *unaff_ESI;
      unaff_ESI[1] = 0;
    }
    unaff_ESI[1] = 0;
    if (*(int *)(*param_1 + 4) == 0) {
      *(undefined4 *)(*unaff_ESI + 4) = 0;
      *(int *)(*unaff_ESI + 8) = *unaff_ESI;
      *(int *)(*unaff_ESI + 0xc) = *unaff_ESI;
      return;
    }
    iVar1 = *unaff_ESI;
    iVar2 = FUN_0047fdb2(*(int *)(*param_1 + 4),iVar1);
    *(int *)(iVar1 + 4) = iVar2;
    iVar1 = *(int *)(*unaff_ESI + 4);
    for (iVar2 = *(int *)(iVar1 + 8); iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)) {
      iVar1 = iVar2;
    }
    *(int *)(*unaff_ESI + 8) = iVar1;
    iVar1 = *(int *)(*unaff_ESI + 4);
    for (iVar2 = *(int *)(iVar1 + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
      iVar1 = iVar2;
    }
    *(int *)(*unaff_ESI + 0xc) = iVar1;
    unaff_ESI[1] = param_1[1];
  }
  return;
}

