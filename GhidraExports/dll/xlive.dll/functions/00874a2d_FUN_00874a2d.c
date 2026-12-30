// FUN_00874a2d at 00874a2d

undefined4 FUN_00874a2d(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_008733c7(local_c,&param_2);
    FUN_00872337(DAT_00a78eec,&DAT_00a78ed4);
    cVar1 = FUN_008712bf(local_14);
    if (cVar1 == '\0') {
      iVar4 = FUN_00871365();
      uVar2 = *(undefined4 *)(iVar4 + 4);
    }
    else {
      puVar3 = (undefined4 *)FUN_00874414(&param_2);
      uVar2 = FUN_00872a6b(param_1,param_2);
      *puVar3 = uVar2;
      puVar3 = (undefined4 *)FUN_00874414(&param_2);
      uVar2 = *puVar3;
    }
  }
  return uVar2;
}

