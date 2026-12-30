// FUN_008d29c6 at 008d29c6

void __thiscall
FUN_008d29c6(byte *param_1,int param_2,int param_3,int param_4,uint param_5,undefined4 *param_6,
            undefined4 param_7,int param_8)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint local_d0;
  undefined1 local_cc [24];
  uint local_b4;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  *param_6 = 0;
  local_d0 = 4;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
  if ((*param_1 & 8) != 0) {
    piVar1 = (int *)FUN_00970379();
    local_d0 = 0;
    do {
      if ((*piVar1 == param_2) && (piVar1[1] == param_3)) break;
      local_d0 = local_d0 + 1;
      piVar1 = piVar1 + 0x1a;
    } while (local_d0 < 4);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
  if (local_d0 == 4) {
    iVar2 = -0x7feafffd;
  }
  else {
    uVar4 = 0;
    *param_6 = 1;
    if (param_5 != 0) {
      do {
        iVar2 = FUN_008e0b8a(local_d0,*(undefined4 *)(param_4 + uVar4 * 8),
                             *(undefined4 *)(param_4 + 4 + uVar4 * 8),local_cc);
        if ((iVar2 == 0) || ((local_b4 & 0xc0000000) != 0)) {
          *param_6 = 0;
          break;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < param_5);
    }
    iVar2 = 0;
  }
  uVar3 = 0;
  if (param_8 != 0) {
    if (iVar2 < 0) {
      uVar3 = 0x65b;
    }
    FUN_00538718(param_8,uVar3,iVar2,*param_6);
  }
  FUN_0045228a();
  return;
}

