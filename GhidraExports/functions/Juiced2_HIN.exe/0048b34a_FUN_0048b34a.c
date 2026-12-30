// FUN_0048b34a at 0048b34a

void FUN_0048b34a(float *param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *unaff_ESI;
  int unaff_EDI;
  
  fVar1 = *(float *)(*(int *)(unaff_ESI[5] + 0x1a8) + 0xe88);
  iVar2 = (**(code **)(*unaff_ESI + 4))();
  iVar2 = *(int *)(iVar2 + 4);
  iVar3 = (uint)(*(uint *)(iVar2 + 0xc4) < *(uint *)(iVar2 + 200)) * 0x30 + iVar2 + 100;
  iVar2 = *(int *)(*(int *)(unaff_EDI + 0x14) + 0x1a8);
  if (param_1 != (float *)0x0) {
    *param_1 = (*(float *)(iVar2 + 0xe68) * *(float *)(iVar3 + 0x28) +
                *(float *)(iVar2 + 0xe64) * *(float *)(iVar3 + 0x18) +
               *(float *)(iVar2 + 0xe60) * *(float *)(iVar3 + 8)) - fVar1;
  }
  return;
}

