// FUN_0047f6db at 0047f6db

void FUN_0047f6db(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int *unaff_ESI;
  
  *unaff_ESI = 0;
  puVar2 = (undefined1 *)FUN_0047fd0c();
  *unaff_ESI = (int)puVar2;
  unaff_ESI[1] = 0;
  iVar1 = *(int *)(*param_1 + 4);
  *puVar2 = 0;
  if (iVar1 == 0) {
    *(undefined4 *)(*unaff_ESI + 4) = 0;
    *(int *)(*unaff_ESI + 8) = *unaff_ESI;
    *(int *)(*unaff_ESI + 0xc) = *unaff_ESI;
  }
  else {
    iVar1 = *unaff_ESI;
    iVar3 = FUN_0047fdb2(*(int *)(*param_1 + 4),iVar1);
    *(int *)(iVar1 + 4) = iVar3;
    iVar1 = *(int *)(*unaff_ESI + 4);
    do {
      iVar3 = iVar1;
      iVar1 = *(int *)(iVar3 + 8);
    } while (iVar1 != 0);
    *(int *)(*unaff_ESI + 8) = iVar3;
    iVar1 = *(int *)(*unaff_ESI + 4);
    do {
      iVar3 = iVar1;
      iVar1 = *(int *)(iVar3 + 0xc);
    } while (iVar1 != 0);
    *(int *)(*unaff_ESI + 0xc) = iVar3;
  }
  unaff_ESI[1] = param_1[1];
  return;
}

