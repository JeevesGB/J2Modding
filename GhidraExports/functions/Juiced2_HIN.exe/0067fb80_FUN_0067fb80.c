// FUN_0067fb80 at 0067fb80

void FUN_0067fb80(char *param_1,int param_2,void *param_3)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  float *pfVar8;
  undefined4 *puVar9;
  void *_Dst;
  undefined4 *unaff_ESI;
  char *pcVar10;
  size_t _Size;
  bool bVar11;
  float fVar12;
  
  iVar7 = 0;
  piVar1 = unaff_ESI + 0xf;
  unaff_ESI[0x10] = 0;
  *piVar1 = 0;
  unaff_ESI[0x11] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[3] = 0;
  unaff_ESI[4] = param_2;
  unaff_ESI[1] = param_2;
  if (param_1 != (char *)0x0) {
    cVar6 = *param_1;
    while (cVar6 != '\0') {
      iVar7 = iVar7 + 1;
      cVar6 = param_1[iVar7];
    }
  }
  FUN_00691bd0(piVar1);
  pcVar10 = (char *)*piVar1;
  cVar6 = *param_1;
  while (cVar6 != '\0') {
    param_1 = param_1 + 1;
    *pcVar10 = cVar6;
    pcVar10 = pcVar10 + 1;
    cVar6 = *param_1;
  }
  *pcVar10 = '\0';
  *unaff_ESI = *(undefined4 *)(param_2 * 0x20 + -0x20 + (int)param_3);
  unaff_ESI[6] = 7;
  unaff_ESI[5] = 0x20;
  if (0 < param_2) {
    pfVar8 = (float *)((int)param_3 + 0x18);
    do {
      fVar2 = pfVar8[1];
      fVar3 = pfVar8[-1];
      fVar4 = *pfVar8;
      fVar5 = pfVar8[-2];
      fVar12 = 1.0 / (SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5) +
                     1.1920929e-07);
      pfVar8[-2] = fVar5 * fVar12;
      pfVar8[-1] = fVar3 * fVar12;
      *pfVar8 = fVar4 * fVar12;
      pfVar8[1] = fVar2 * fVar12;
      *(undefined8 *)(pfVar8 + -2) = *(undefined8 *)(pfVar8 + -2);
      *(undefined8 *)pfVar8 = *(undefined8 *)pfVar8;
      pfVar8 = pfVar8 + 8;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  _Size = (unaff_ESI[4] - unaff_ESI[3]) * unaff_ESI[5];
  if (_Size != 0) {
    bVar11 = DAT_007a0b9c != 0;
    if (bVar11) {
      EnterCriticalSection(DAT_007abfa0);
    }
    puVar9 = FUN_0057c460();
    if (bVar11) {
      LeaveCriticalSection(DAT_007abfa0);
    }
    _Dst = (void *)FUN_0056e300(_Size,0x10,0,0,puVar9);
    unaff_ESI[7] = _Dst;
    _memcpy(_Dst,param_3,_Size);
  }
  return;
}

