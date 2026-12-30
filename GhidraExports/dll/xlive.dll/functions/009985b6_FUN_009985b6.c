// FUN_009985b6 at 009985b6

void FUN_009985b6(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  undefined4 *puVar5;
  undefined4 extraout_var;
  ulong uVar6;
  undefined4 uVar7;
  short local_3c;
  undefined4 local_3a [7];
  wchar_t local_1c [10];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_3c = 0;
  puVar5 = local_3a;
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  uVar4 = 0;
  uVar7 = 0;
  uVar6 = 0;
  *(undefined2 *)puVar5 = 0;
  if ((param_2 == 0) || (param_3 < 0x18)) {
    uVar2 = -(uint)((char)param_1 != '\0') & 0xfffe07d1;
    uVar4 = -(uint)((char)param_1 != '\0') & 0x20000;
    uVar6 = -(uint)((char)param_1 != '\0') & 0x10000;
  }
  else {
    local_1c[0] = L'\0';
    local_1c[1] = L'\0';
    local_1c[2] = L'\0';
    local_1c[3] = L'\0';
    local_1c[4] = L'\0';
    local_1c[5] = L'\0';
    local_1c[6] = L'\0';
    local_1c[7] = L'\0';
    local_1c[8] = L'\0';
    FUN_00992b34(local_1c,param_2,9);
    uVar2 = wcstoul(local_1c,(wchar_t **)0x0,0x10);
    if ((uVar2 & 0xffff0000) == 0x10000) {
      FUN_00992b34(&local_3c,param_2 + 0x10,0x10);
      iVar3 = 0xe;
      do {
        psVar1 = (short *)((int)local_3a + iVar3 * 2 + -2);
        if (*psVar1 != 1) break;
        iVar3 = iVar3 + -1;
        *psVar1 = 0;
      } while (-1 < iVar3);
      uVar7 = 0x18;
    }
    else {
      FUN_00992b34(local_1c,param_2 + 0x10,9);
      uVar4 = wcstoul(local_1c,(wchar_t **)0x0,0x10);
      FUN_00992b34(local_1c,param_2 + 0x20,9);
      uVar6 = wcstoul(local_1c,(wchar_t **)0x0,0x10);
      uVar7 = 0x18;
    }
  }
  FUN_009983d6(param_1,uVar2,uVar4,uVar6,&local_3c);
  FUN_0045228a(extraout_var,uVar6,uVar7);
  return;
}

