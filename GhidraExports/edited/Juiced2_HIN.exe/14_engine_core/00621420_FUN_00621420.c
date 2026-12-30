// FUN_00621420 at 00621420

/* WARNING: Variable defined which should be unmapped: param_4 */

void FUN_00621420(uint param_1,float param_2,float param_3,float param_4,float param_5,float param_6
                 ,int param_7)

{
  longlong lVar1;
  float fVar2;
  int *in_EAX;
  undefined4 *puVar3;
  void *_Dst;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint unaff_EDI;
  bool bVar7;
  float fVar8;
  
  FUN_006212a0();
  bVar7 = DAT_007a0b9c != 0;
  if (bVar7) {
    EnterCriticalSection(DAT_007abfa0);
  }
  puVar3 = FUN_0057c460();
  if (bVar7) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  lVar1 = (ulonglong)(param_1 * unaff_EDI) * 4;
  _Dst = (void *)FUN_0056e300(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,0x10,0,0,
                              puVar3);
  *in_EAX = (int)_Dst;
  _memset(_Dst,0,param_1 * unaff_EDI * 4);
  in_EAX[5] = (int)param_3;
  in_EAX[6] = (int)param_5;
  in_EAX[7] = (int)(param_3 - param_2);
  fVar2 = (float)(int)param_1;
  in_EAX[1] = param_1;
  in_EAX[2] = unaff_EDI;
  in_EAX[3] = (int)param_2;
  in_EAX[4] = (int)param_4;
  in_EAX[8] = (int)(param_5 - param_4);
  in_EAX[0xf] = param_7;
  if ((int)param_1 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar2 = (param_3 - param_2) / fVar2;
  fVar8 = (float)(int)unaff_EDI;
  if ((int)unaff_EDI < 0) {
    fVar8 = fVar8 + 4.2949673e+09;
  }
  fVar8 = (param_5 - param_4) / fVar8;
  if (fVar8 < fVar2) {
    fVar8 = fVar2;
  }
  if (fVar8 <= param_6) {
    fVar8 = param_6;
  }
  in_EAX[0xe] = (int)fVar8;
  uVar5 = 0;
  in_EAX[9] = 0x4b18967f;
  in_EAX[10] = -0x34e76981;
  in_EAX[0xb] = 0x4b18967f;
  in_EAX[0xc] = -0x34e76981;
  in_EAX[0xd] = 0;
  if (param_1 != 0) {
    do {
      uVar4 = 0;
      if (unaff_EDI != 0) {
        do {
          iVar6 = in_EAX[1] * uVar4;
          uVar4 = uVar4 + 1;
          *(undefined4 *)(*in_EAX + (iVar6 + uVar5) * 4) = 0;
        } while (uVar4 < unaff_EDI);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_1);
  }
  return;
}

