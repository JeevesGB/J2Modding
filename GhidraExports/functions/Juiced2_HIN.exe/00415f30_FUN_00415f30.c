// FUN_00415f30 at 00415f30

undefined4 __thiscall FUN_00415f30(void *this,int *param_1)

{
  int *piVar1;
  char *_Str1;
  int iVar2;
  undefined **ppuVar3;
  float10 fVar4;
  
  piVar1 = param_1;
  _Str1 = (char *)(**(code **)(*param_1 + 4))();
  param_1 = (int *)0x0;
  ppuVar3 = &PTR_s_FOVDrift_00776ed8;
  do {
    iVar2 = __stricmp(_Str1,*ppuVar3);
    if (iVar2 == 0) goto LAB_00415f87;
    param_1 = (int *)((int)param_1 + 1);
    ppuVar3 = ppuVar3 + 0x1f;
  } while ((int)ppuVar3 < 0x778520);
  FUN_004320d2();
  param_1 = (int *)0x2e;
LAB_00415f87:
  iVar2 = (int)param_1 * 0x1c;
  *(undefined4 *)(*(int *)((int)this + 4) + 0x6c + iVar2) = 1;
  fVar4 = (float10)(**(code **)(*piVar1 + 0xc))();
  *(float *)((int)(param_1 + 1) * 0x1c + *(int *)((int)this + 4)) = (float)fVar4;
  fVar4 = (float10)(**(code **)(*piVar1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0x74 + iVar2) = (float)fVar4;
  fVar4 = (float10)(**(code **)(*piVar1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0x78 + iVar2) = (float)fVar4;
  fVar4 = (float10)(**(code **)(*piVar1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0x7c + iVar2) = (float)fVar4;
  fVar4 = (float10)(**(code **)(*piVar1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0x80 + iVar2) = (float)fVar4;
  fVar4 = (float10)(**(code **)(*piVar1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0x84 + iVar2) = (float)fVar4;
  return 1;
}

