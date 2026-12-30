// FUN_004ffab9 at 004ffab9

void FUN_004ffab9(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  int *unaff_ESI;
  
  *unaff_ESI = 0;
  puVar2 = (undefined1 *)FUN_004ffb32();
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
    puVar2 = (undefined1 *)*unaff_ESI;
    puVar3 = FUN_004ffb8e(*(undefined1 **)(*param_1 + 4),puVar2);
    *(undefined1 **)(puVar2 + 4) = puVar3;
    iVar1 = *(int *)(*unaff_ESI + 4);
    do {
      iVar4 = iVar1;
      iVar1 = *(int *)(iVar4 + 8);
    } while (iVar1 != 0);
    *(int *)(*unaff_ESI + 8) = iVar4;
    iVar1 = *(int *)(*unaff_ESI + 4);
    do {
      iVar4 = iVar1;
      iVar1 = *(int *)(iVar4 + 0xc);
    } while (iVar1 != 0);
    *(int *)(*unaff_ESI + 0xc) = iVar4;
  }
  unaff_ESI[1] = param_1[1];
  return;
}

