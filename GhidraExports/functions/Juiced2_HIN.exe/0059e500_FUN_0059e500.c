// FUN_0059e500 at 0059e500

void FUN_0059e500(undefined4 param_1,undefined4 param_2,float param_3,float param_4,float param_5,
                 undefined4 param_6,float param_7,float param_8,float param_9)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar4;
  void *_Dst;
  undefined4 *unaff_ESI;
  float fVar5;
  int local_20;
  
  unaff_ESI[1] = 0x4001;
  unaff_ESI[0xc] = 0x3f800000;
  unaff_ESI[7] = 0x3f800000;
  unaff_ESI[2] = 0x3f800000;
  unaff_ESI[10] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[0xb] = 0;
  unaff_ESI[3] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[4] = 0;
  unaff_ESI[0xd] = 0;
  unaff_ESI[9] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[0xf] = 0;
  unaff_ESI[0x12] = 0;
  unaff_ESI[0x11] = 0;
  unaff_ESI[0x13] = 0;
  unaff_ESI[0x17] = 0;
  unaff_ESI[0x18] = 0;
  unaff_ESI[0x19] = 0;
  unaff_ESI[0x1e] = param_1;
  unaff_ESI[0x1d] = 0;
  unaff_ESI[0x1c] = 0;
  unaff_ESI[0x1b] = 0;
  unaff_ESI[0x10] = 0;
  unaff_ESI[0x1f] = param_2;
  *unaff_ESI = jet::internal::CDamage_Base::vftable;
  puVar3 = (undefined4 *)FUN_00571ed0();
  lpCriticalSection = (LPCRITICAL_SECTION)FUN_0056e300(0x18,0x10,0,0,puVar3);
  unaff_ESI[0x20] = lpCriticalSection;
  InitializeCriticalSection(lpCriticalSection);
  unaff_ESI[0x17] = param_3;
  unaff_ESI[0x18] = param_4;
  unaff_ESI[0x19] = param_5;
  fVar5 = 1.0 / (float)unaff_ESI[0x1e];
  local_20 = (int)(longlong)ROUND((param_7 - param_3) * fVar5 + 0.5);
  iVar1 = local_20 + 1;
  unaff_ESI[0x1b] = iVar1;
  local_20 = (int)(longlong)ROUND((param_8 - param_4) * fVar5 + 0.5);
  iVar2 = local_20 + 1;
  unaff_ESI[0x1c] = iVar2;
  local_20 = (int)(longlong)ROUND((param_9 - param_5) * fVar5 + 0.5);
  unaff_ESI[0x1d] = local_20 + 1;
  unaff_ESI[0x15] = (local_20 + 1) * iVar2 * iVar1;
  piVar4 = FUN_00571db0();
  _Dst = (void *)FUN_0056e300(-(uint)((int)((ulonglong)(uint)unaff_ESI[0x15] * 4 >> 0x20) != 0) |
                              (uint)((ulonglong)(uint)unaff_ESI[0x15] * 4),0x10,0,0,piVar4);
  unaff_ESI[0x16] = _Dst;
  _memset(_Dst,0,unaff_ESI[0x15] * 4);
  return;
}

