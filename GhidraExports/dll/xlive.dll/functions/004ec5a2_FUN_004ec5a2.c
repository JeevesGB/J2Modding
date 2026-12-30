// FUN_004ec5a2 at 004ec5a2

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall FUN_004ec5a2(int *param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  LONG LVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint local_1860 [4];
  undefined1 local_1850 [4];
  int *local_184c;
  int local_1848;
  uint local_183c;
  uint local_1838;
  int local_1834;
  undefined1 local_1830 [4];
  uint local_182c;
  int local_1824;
  undefined1 local_1808 [6144];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_1834 = -0x7fff0001;
  local_184c = param_1;
  local_1848 = FUN_005440a4();
  if (local_1848 != 0) {
    local_1834 = FUN_0053d554(0,1,local_1830);
    if (((local_1834 < 0) || ((local_182c & 0xffff0000) != 0x90000)) || (local_1824 != 2)) {
      uVar3 = FUN_005472c4();
      uVar4 = FUN_00545199(uVar3,0xffffffff);
      if (((byte)uVar4 & 0x1f) == 8) {
        local_1860[1] = 0;
        local_1860[0] = uVar4 & 0xffffffe4 | 4;
        FUN_00546fd9(uVar3,4,0,0,local_1860);
      }
      FUN_0054514b(uVar3);
      local_1834 = -0x7fffbffc;
    }
    else {
      iVar5 = 0x1800;
      puVar1 = local_1808;
      do {
        *puVar1 = 0;
        puVar1 = puVar1 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      FUN_00975d6d(local_1808);
      do {
        local_183c = param_1[2];
        local_1838 = 0;
        if (local_183c != 0) {
          do {
            if (local_1834 < 0) break;
            iVar5 = thunk_FUN_005453b2();
            if (iVar5 != 0) {
              local_1834 = -0x7fffbffc;
              break;
            }
            local_1834 = (**(code **)(*param_1 + 0xc))(local_1838,local_1850);
            if (-1 < local_1834) {
                    /* WARNING: Subroutine does not return */
              FUN_004d436c(param_2,local_1848,local_1808);
            }
            local_1838 = local_1838 + 1;
          } while (local_1838 < local_183c);
        }
        LVar2 = InterlockedDecrement(param_1 + 4);
      } while (LVar2 != 0);
      iVar5 = 0x1800;
      puVar1 = local_1808;
      do {
        *puVar1 = 0;
        puVar1 = puVar1 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  FUN_0045228a();
  return;
}

