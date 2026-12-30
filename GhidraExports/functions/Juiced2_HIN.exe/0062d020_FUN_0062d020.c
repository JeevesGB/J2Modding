// FUN_0062d020 at 0062d020

int * FUN_0062d020(void)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  float *unaff_EDI;
  float local_c;
  float local_8;
  float local_4;
  
  uVar1 = DAT_007a0f58 & 1;
  DAT_007a0f58 = DAT_007a0f58 + 1;
  if (uVar1 == 0) {
    FUN_0062cde0();
    EnterCriticalSection(DAT_007b4578);
    iVar2 = FUN_0062cd30();
    piVar3 = (int *)FUN_0062c6f0(iVar2,unaff_EDI);
    LeaveCriticalSection(DAT_007b4578);
    DAT_007a0f5c = piVar3;
    return piVar3;
  }
  pfVar4 = (float *)(*DAT_007a0f5c * 100 + *(int *)(DAT_007a0f5c[4] + 0xc));
  local_c = *pfVar4;
  local_8 = pfVar4[1];
  local_4 = pfVar4[2];
  FUN_0062d0c0(DAT_007a0f5c,&local_c,DAT_007a0f5c);
  return DAT_007a0f5c;
}

