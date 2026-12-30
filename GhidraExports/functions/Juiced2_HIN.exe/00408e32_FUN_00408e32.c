// FUN_00408e32 at 00408e32

void __fastcall FUN_00408e32(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *extraout_ECX_02;
  void *pvVar4;
  int iVar5;
  int local_10;
  int aiStack_c [2];
  
  iVar5 = DAT_007a08e8;
  DAT_007a0fe8 = 0;
  if (*(int *)(DAT_007a08e8 + 0x41c) == 6) {
    DAT_007a0cb8 = 0;
  }
  iVar2 = *(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x38);
  FUN_00490e5a(0);
  FUN_00688ea0();
  switch(extraout_ECX) {
  case (void *)0x0:
  case (void *)0x1:
  case (void *)0x2:
  case (void *)0x3:
    FUN_0048de50(6);
    FUN_00425433(*(int *)(DAT_007a08e8 + 0x3a8),1);
    FUN_00466e9d(0);
    iVar5 = *(int *)(DAT_007a08e8 + 0x78);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 0xc) = 0x3f800000;
      *(undefined4 *)(iVar5 + 0x10) = 0x41a00000;
      *(undefined4 *)(iVar5 + 0x14) = DAT_007967f8;
      if (*(int **)(iVar5 + 0x2c) != (int *)0x0) {
        (**(code **)(**(int **)(iVar5 + 0x2c) + 0x20))(*(undefined4 *)(iVar5 + 8));
      }
    }
    FUN_004f6476();
    goto LAB_00408f10;
  case (void *)0x4:
    if ((*(int *)(iVar5 + 0x3ac) == 0) &&
       (FUN_00401a39(), iVar5 = DAT_007a08e8, -1 < *(int *)(*(int *)(DAT_007a08e8 + 0x18) + 0x2c)))
    {
      FUN_00401a39();
      iVar5 = DAT_007a08e8;
    }
    iVar1 = DAT_007992b0;
    if (*(int *)(iVar5 + 0x434) != 0) {
      *(undefined4 *)(DAT_007992b0 + 0x44) = 0;
      *(undefined4 *)(iVar1 + 0x40) = 0x42c80000;
      FUN_0041c384();
      FUN_004c8880();
      iVar5 = DAT_007a08e8;
    }
    *(undefined4 *)(*(int *)(iVar5 + 0x54) + 0x10) = 9;
    FUN_00466e9d(1);
    FUN_00425433(*(int *)(DAT_007a08e8 + 0x3a8),1);
    FUN_004f65ab();
    iVar5 = *(int *)(DAT_007a08e8 + 0x78);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 0xc) = 0x3f800000;
      *(undefined4 *)(iVar5 + 0x10) = 0x41a00000;
      *(undefined4 *)(iVar5 + 0x14) = DAT_007967f8;
      if (*(int **)(iVar5 + 0x2c) != (int *)0x0) {
        (**(code **)(**(int **)(iVar5 + 0x2c) + 0x20))(*(undefined4 *)(iVar5 + 8));
      }
    }
    if (*(int *)(DAT_007992a8 + 0x1c) == 1) {
      iVar5 = *(int *)(iVar2 + 0x10);
      if ((iVar5 == 0) || (piVar3 = (int *)FUN_00404687(iVar5,0), *piVar3 == 0)) {
        iVar5 = 6;
      }
      else {
        iVar5 = 5;
      }
      FUN_00408e32(iVar5);
      return;
    }
    FUN_0048de50(2);
    FUN_004f6476();
LAB_00408f10:
    FUN_004f64de();
    iVar5 = DAT_007a08e8;
    break;
  case (void *)0x5:
    FUN_00401a39();
    if (-1 < *(int *)(*(int *)(DAT_007a08e8 + 0x18) + 0x2c)) {
      FUN_00401a39();
    }
    iVar5 = DAT_007a08e8;
    *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x54) + 0x10) = 9;
    FUN_00425433(*(int *)(iVar5 + 0x3a8),0);
    FUN_0048de50(4);
    FUN_004f6476();
    FUN_004f64de();
    iVar5 = DAT_007a08e8;
    iVar2 = *(int *)(DAT_007a08e8 + 0x78);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xc) = 0x3f800000;
      *(undefined4 *)(iVar2 + 0x10) = 0x41a00000;
      *(undefined4 *)(iVar2 + 0x14) = DAT_007967f8;
      if (*(int **)(iVar2 + 0x2c) != (int *)0x0) {
        (**(code **)(**(int **)(iVar2 + 0x2c) + 0x20))(*(undefined4 *)(iVar2 + 8));
        iVar5 = DAT_007a08e8;
      }
    }
    break;
  case (void *)0x6:
    DAT_007a0fe8 = 1;
    DAT_007a0cb8 = 1;
    FUN_00425433(*(int *)(iVar5 + 0x3a8),0);
    FUN_0048de50(3);
    if (*(int *)(DAT_007a08e8 + 0x3ac) == 0) {
      FUN_004f6476();
      FUN_004f64de();
    }
    if (*(int *)(DAT_007a08e8 + 0x414) != 0) {
      FUN_004fcfa1();
    }
    if (*(int *)(DAT_007992a8 + 0x18) == 0xd) {
      FUN_004ca81c();
    }
    iVar5 = DAT_007a08e8;
    FUN_00490e5a(1);
    break;
  case (void *)0x7:
    iVar2 = *(int *)(iVar5 + 0x78);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xc) = 0;
      *(undefined4 *)(iVar2 + 0x10) = DAT_0078b79c;
      *(undefined4 *)(iVar2 + 0x14) = DAT_007967f8;
      if (*(int **)(iVar2 + 0x2c) != (int *)0x0) {
        (**(code **)(**(int **)(iVar2 + 0x2c) + 0x20))(*(undefined4 *)(iVar2 + 8));
        iVar5 = DAT_007a08e8;
      }
    }
    if (*(int *)(iVar5 + 0x3ac) == 0) {
      FUN_00401917(*(uint **)(*(int *)(iVar5 + 0x3f0) + *(int *)(*(int *)(iVar5 + 0x18) + 0x28) * 4)
                  );
      iVar2 = *(int *)(*(int *)(DAT_007a08e8 + 0x18) + 0x2c);
      iVar5 = DAT_007a08e8;
      if (-1 < iVar2) {
        FUN_00401917(*(uint **)(*(int *)(DAT_007a08e8 + 0x3f0) + iVar2 * 4));
        iVar5 = DAT_007a08e8;
      }
    }
    break;
  case (void *)0x8:
    iVar5 = *(int *)(iVar5 + 0x78);
    pvVar4 = extraout_ECX;
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 0xc) = 0;
      *(undefined4 *)(iVar5 + 0x10) = DAT_0078b79c;
      *(undefined4 *)(iVar5 + 0x14) = DAT_007967f8;
      pvVar4 = (void *)0x0;
      if (*(int **)(iVar5 + 0x2c) != (int *)0x0) {
        (**(code **)(**(int **)(iVar5 + 0x2c) + 0x20))(*(undefined4 *)(iVar5 + 8));
        pvVar4 = extraout_ECX_00;
      }
    }
    piVar3 = FUN_00688ef0(pvVar4,&local_10);
    iVar5 = *piVar3;
    pvVar4 = extraout_ECX_01;
    if (local_10 != 0) {
      FUN_0056f0d0();
      local_10 = 0;
      pvVar4 = extraout_ECX_02;
    }
    if (iVar5 != 0) {
      FUN_00688ef0(pvVar4,aiStack_c);
      if (DAT_007a1020 != (int *)0x0) {
        (**(code **)(*DAT_007a1020 + 0x3c))();
      }
      if (aiStack_c[0] != 0) {
        FUN_0056f0d0();
        aiStack_c[0] = 0;
      }
    }
    FUN_00425433(*(int *)(DAT_007a08e8 + 0x3a8),0);
    FUN_004f6476();
    iVar5 = DAT_007a08e8;
    break;
  case (void *)0x9:
  case (void *)0xa:
    iVar2 = *(int *)(iVar5 + 0x78);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xc) = 0x3f800000;
      *(undefined4 *)(iVar2 + 0x10) = 0x41a00000;
      *(undefined4 *)(iVar2 + 0x14) = DAT_007967f8;
      if (*(int **)(iVar2 + 0x2c) != (int *)0x0) {
        (**(code **)(**(int **)(iVar2 + 0x2c) + 0x20))(*(undefined4 *)(iVar2 + 8));
        iVar5 = DAT_007a08e8;
      }
    }
    FUN_00425433(*(int *)(iVar5 + 0x3a8),1);
    FUN_0048de50(6);
    FUN_004f6476();
    FUN_004f64de();
    DAT_0078105c = 0;
    iVar5 = DAT_007a08e8;
    break;
  case (void *)0xb:
    DAT_007a0fe8 = 1;
    FUN_00425433(*(int *)(iVar5 + 0x3a8),0);
    FUN_0048de50(2);
    iVar5 = *(int *)(DAT_007a08e8 + 0x78);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 0xc) = 0x3f800000;
      *(undefined4 *)(iVar5 + 0x10) = 0x41a00000;
      *(undefined4 *)(iVar5 + 0x14) = DAT_007967f8;
      if (*(int **)(iVar5 + 0x2c) != (int *)0x0) {
        (**(code **)(**(int **)(iVar5 + 0x2c) + 0x20))(*(undefined4 *)(iVar5 + 8));
      }
    }
    FUN_00466e9d(1);
    iVar5 = DAT_007a08e8;
  }
  if (*(int *)(iVar5 + 0x41c) != param_1) {
    *(int *)(iVar5 + 0x41c) = param_1;
    *(undefined4 *)(iVar5 + 0x420) = 0;
  }
  if ((((param_1 != 7) || (iVar2 = FUN_0040182e(), iVar2 == 0)) && (param_1 != 0)) &&
     (*(int *)(iVar5 + 0x68) != 0)) {
    FUN_00402014();
  }
  piVar3 = (int *)FUN_00409b54();
  iVar5 = *piVar3;
  FUN_00499328();
  if (iVar5 != 0) {
    FUN_00409b54();
    FUN_00523aa8();
    FUN_00499328();
  }
  if ((*(int *)(DAT_007a08e8 + 0x3ac) == 0) && (piVar3 = (int *)FUN_00409b80(), *piVar3 != 0)) {
    FUN_00497fde();
  }
  return;
}

