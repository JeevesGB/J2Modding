// FUN_004df41c at 004df41c

void __thiscall FUN_004df41c(LPHWAVEIN param_1,wchar_t *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  HWAVEIN pHVar2;
  int iVar3;
  MMRESULT MVar4;
  int iVar5;
  bool bVar6;
  uint local_60;
  UINT local_5c;
  tagWAVEINCAPSW local_58;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  puVar1 = (undefined4 *)FUN_00543191(0xfa4);
  if (puVar1 == (undefined4 *)0x0) {
    pHVar2 = (HWAVEIN)0x0;
  }
  else {
    pHVar2 = (HWAVEIN)(puVar1 + 1);
    *puVar1 = 100;
    local_5c = 99;
    do {
      FUN_004dbb0c();
      local_5c = local_5c - 1;
    } while (-1 < (int)local_5c);
  }
  param_1[1] = pHVar2;
  if (pHVar2 == (HWAVEIN)0x0) {
LAB_004df565:
    iVar3 = -0x7ff8fff2;
  }
  else {
    pHVar2 = (HWAVEIN)FUN_00543191(0xc80);
    param_1[2] = pHVar2;
    if (pHVar2 == (HWAVEIN)0x0) goto LAB_004df565;
    memset(pHVar2,0,0xc80);
    local_5c = 0;
    local_60 = 0;
    do {
      iVar3 = FUN_004db44d(0x280,(int)&param_1[2]->unused + local_60,param_3);
      bVar6 = iVar3 < 0;
      if (iVar3 != 0) goto LAB_004df56c;
      local_60 = local_60 + 0x20;
      local_5c = local_5c + 0x28;
    } while (local_60 < 0xc80);
    iVar3 = FUN_004dc7ed(param_2,&local_5c);
    bVar6 = iVar3 < 0;
    if (iVar3 != 0) goto LAB_004df56c;
    MVar4 = waveInOpen(param_1,local_5c,(LPCWAVEFORMATEX)&DAT_00a5c2b4,0x4df3e1,(DWORD_PTR)param_1,
                       0x30000);
    if (MVar4 == 0) {
      memset(&local_58,0,0x50);
      MVar4 = waveInGetDevCapsW((UINT_PTR)*param_1,&local_58,0x50);
      if (MVar4 == 0) {
        iVar5 = wcsncmp(local_58.szPname,param_2,0x20);
        iVar3 = 0;
        if (iVar5 == 0) goto LAB_004df56a;
        iVar3 = -0x7787ff88;
      }
      else {
        iVar3 = FUN_004dc7bd(MVar4);
      }
      waveInClose(*param_1);
      *param_1 = (HWAVEIN)0x0;
    }
    else {
      iVar3 = FUN_004dc7bd(MVar4);
    }
  }
LAB_004df56a:
  bVar6 = iVar3 < 0;
LAB_004df56c:
  if (bVar6) {
    FUN_004df1e2();
  }
  else {
    InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
    param_1[0xb] = (HWAVEIN)0x1;
  }
  FUN_0045228a();
  return;
}

