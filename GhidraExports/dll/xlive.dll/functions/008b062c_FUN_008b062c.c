// FUN_008b062c at 008b062c

void __thiscall FUN_008b062c(int param_1,LPCWSTR param_2)

{
  undefined1 uVar1;
  int iVar2;
  CHAR *pCVar3;
  undefined1 *puVar4;
  byte extraout_CL;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  byte *pbVar10;
  undefined4 uVar11;
  CHAR local_88 [64];
  byte local_48 [20];
  undefined1 local_34 [44];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_34[0] = 0;
  if (param_2 != (LPCWSTR)0x0) {
    WideCharToMultiByte(0,0,param_2,-1,local_88,0x3f,(LPCSTR)0x0,(LPBOOL)0x0);
    uVar11 = 0x14;
    pbVar10 = local_48;
    uVar9 = 0;
    uVar8 = 0;
    uVar7 = 0;
    uVar6 = 0;
    iVar2 = lstrlenA(local_88);
    FUN_009a6581(local_88,iVar2,uVar6,uVar7,uVar8,uVar9,pbVar10,uVar11);
    iVar2 = 0x40;
    pCVar3 = local_88;
    do {
      *pCVar3 = '\0';
      pCVar3 = pCVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    uVar5 = 0;
    do {
      uVar1 = FUN_008aff49(local_48[uVar5] >> 4);
      local_34[uVar5 * 2] = uVar1;
      uVar1 = FUN_008aff49(extraout_CL & 0xf);
      local_34[uVar5 * 2 + 1] = uVar1;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x14);
    local_34[0x28] = 0;
  }
  uVar6 = FUN_008ba220();
  uVar6 = FUN_008ba023(uVar6);
  FUN_008a7837(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),1,uVar6,local_34);
  iVar2 = 0x29;
  puVar4 = local_34;
  do {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(param_1 + 0x1c) = 1;
  FUN_008b0423();
  FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
  FUN_0094a43a(*(undefined4 *)(param_1 + 4),6,100);
  FUN_0045228a();
  return;
}

