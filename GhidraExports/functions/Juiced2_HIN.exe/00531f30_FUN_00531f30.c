// FUN_00531f30 at 00531f30

void __thiscall FUN_00531f30(void *this,int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  void *pvVar4;
  int unaff_ESI;
  int unaff_EDI;
  
  if (unaff_EDI < (int)this) {
    fVar1 = *(float *)(param_1 + 300);
    fVar2 = *(float *)(param_1 + 0x128);
    do {
      pvVar4 = (void *)(((int)this + -1) / 2);
      iVar3 = *(int *)(unaff_ESI + (int)pvVar4 * 4);
      if (*(float *)(iVar3 + 300) * *(float *)(iVar3 + 0x128) <= fVar1 * fVar2) break;
      *(int *)(unaff_ESI + (int)this * 4) = iVar3;
      this = pvVar4;
    } while (unaff_EDI < (int)pvVar4);
  }
  *(int *)(unaff_ESI + (int)this * 4) = param_1;
  return;
}

