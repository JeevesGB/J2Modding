// FUN_008d4190 at 008d4190

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x008d41ad) overlaps instruction at (ram,0x008d41ac)
    */

void __fastcall FUN_008d4190(int param_1)

{
  byte bVar1;
  code *pcVar2;
  int iVar3;
  HMODULE hModule;
  HANDLE pvVar4;
  int *piVar5;
  undefined2 extraout_CX;
  char cVar7;
  byte *pbVar6;
  int *extraout_ECX;
  uint uVar8;
  undefined1 uVar9;
  undefined4 uVar10;
  int *in_stack_fffffea4;
  HMODULE pHVar11;
  undefined4 uVar12;
  int local_140;
  FARPROC local_13c;
  HMODULE local_138;
  int local_134;
  int local_130;
  char local_129;
  byte local_24 [28];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar3 = 0;
  piVar5 = &local_140;
  while( true ) {
    local_130 = 0;
    *piVar5 = iVar3;
    FUN_008d2394();
    iVar3 = FUN_0097f40a();
    if (iVar3 == 0) break;
    FUN_00996295();
    pcVar2 = (code *)swi(3);
    iVar3 = (*pcVar2)();
    pbVar6 = (byte *)(iVar3 + 0x404fc8a6);
    bVar1 = *pbVar6;
    *pbVar6 = *pbVar6 + (byte)iVar3;
    cVar7 = (char)((ushort)extraout_CX >> 8);
    piVar5 = piVar5 + 1;
    if (SBORROW1(cVar7,(char)extraout_CX) ==
        SBORROW1(cVar7 - (char)extraout_CX,CARRY1(bVar1,(byte)iVar3))) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  pbVar6 = local_24;
  uVar8 = 0;
  local_134 = (int)&DAT_0044e454 - (int)pbVar6;
  do {
    if (local_24 + 9 <= pbVar6) break;
    *pbVar6 = pbVar6[local_134] ^ (&DAT_0044e43c)[uVar8];
    uVar8 = (uVar8 + 1) % 9;
    pbVar6 = pbVar6 + 1;
  } while (pbVar6 + local_134 < &DAT_0044e45d);
  *pbVar6 = 0;
  pHVar11 = (HMODULE)0x8d4244;
  hModule = LoadLibraryA((LPCSTR)local_24);
  local_13c = (FARPROC)0x0;
  local_129 = '7';
  local_138 = hModule;
  if (hModule != (HMODULE)0x0) {
    pbVar6 = local_24;
    uVar8 = 0;
    local_134 = (int)&DAT_0044e460 - (int)pbVar6;
    do {
      if (local_24 + 0x19 <= pbVar6) break;
      *pbVar6 = pbVar6[local_134] ^ (&DAT_0044e43c)[uVar8];
      uVar8 = (uVar8 + 1) % 9;
      pbVar6 = pbVar6 + 1;
    } while (pbVar6 + local_134 < &DAT_0044e479);
    *pbVar6 = 0;
    in_stack_fffffea4 = (int *)0x8d42b1;
    local_13c = GetProcAddress(hModule,(LPCSTR)local_24);
    pHVar11 = hModule;
  }
  pbVar6 = local_24;
  uVar8 = 0;
  do {
    if (local_24 + 4 <= pbVar6) break;
    *pbVar6 = *pbVar6 ^ (&DAT_0044e43c)[uVar8];
    uVar8 = (uVar8 + 1) % 9;
    pbVar6 = pbVar6 + 1;
  } while (pbVar6 < local_24 + 4);
  *pbVar6 = 0;
  if (local_13c != (FARPROC)0x0) {
    uVar12 = 0;
    pHVar11 = (HMODULE)0x4;
    in_stack_fffffea4 = &local_134;
    uVar10 = 7;
    local_134 = 0;
    pvVar4 = GetCurrentProcess();
    iVar3 = (*local_13c)(pvVar4,uVar10,in_stack_fffffea4,pHVar11,uVar12);
    if ((iVar3 == 0) && (local_134 != 0)) {
      local_129 = '5';
    }
  }
  if (local_138 != (HMODULE)0x0) {
    pHVar11 = (HMODULE)0x8d432f;
    FreeLibrary(local_138);
  }
  iVar3 = (local_129 + -0x30) / 3;
  uVar9 = SBORROW4(iVar3,1);
  if (iVar3 != 1) {
    uVar10 = 0x8d434b;
    FUN_009484d8();
    pcVar2 = (code *)swi(0x66);
    piVar5 = (int *)(*pcVar2)();
    if (!(bool)uVar9) {
      *extraout_ECX = *extraout_ECX + (int)extraout_ECX;
                    /* WARNING: Subroutine does not return */
      FUN_00a20549(extraout_ECX,extraout_ECX);
    }
    LOCK();
    *(char *)((int)piVar5 + -0x5f) = (char)extraout_ECX;
    UNLOCK();
    *piVar5 = *piVar5 + (int)piVar5;
    local_13c = (FARPROC)(param_1 + 0x6a0);
    local_130 = FUN_008d752e(piVar5,in_stack_fffffea4,pHVar11,uVar10);
    if (-1 < local_130) {
      FUN_008d894a();
                    /* WARNING: Subroutine does not return */
      FUN_00a20549();
    }
    FUN_0090b589();
    FUN_0097f415();
  }
  FUN_0045228a();
  return;
}

