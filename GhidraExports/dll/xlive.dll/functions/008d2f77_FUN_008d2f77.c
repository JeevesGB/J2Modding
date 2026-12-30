// FUN_008d2f77 at 008d2f77

int __thiscall FUN_008d2f77(int param_1,int param_2)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint local_18 [3];
  LPCRITICAL_SECTION local_c;
  int local_8;
  
  local_8 = 0;
  FUN_0044fc25();
  uVar1 = *(ushort *)(param_2 + 4);
  if (*(short *)(param_2 + 6) == 5) {
    if ((uVar1 & 0x8000) == 0) {
      piVar2 = *(int **)(param_2 + 0xc);
      iVar6 = *piVar2;
      if (((uint)*(ushort *)(*(int *)(iVar6 + 4) + 0x28) <= (uint)uVar1) ||
         (*(uint *)(iVar6 + 8) != (uint)uVar1)) {
        return -0x7ff8ffa9;
      }
      if (*(int *)(iVar6 + 0x48) == 0) {
        *(undefined4 *)(iVar6 + 0x48) = *(undefined4 *)(param_2 + 8);
      }
      iVar3 = *(int *)(iVar6 + 0x10);
      local_8 = FUN_008d981f(iVar6,*(int *)(iVar6 + 4),piVar2);
      if (local_8 < 0) {
        return local_8;
      }
      iVar7 = thunk_FUN_005453b2();
      if (iVar7 == 0) {
        iVar6 = *(int *)(iVar6 + 0x28);
        local_c = (LPCRITICAL_SECTION)(param_1 + 0x2c);
        EnterCriticalSection(local_c);
        if (iVar6 == *(int *)(param_1 + 0x24)) {
          uVar8 = FUN_005472c4();
          local_18[0] = 0;
          local_18[1] = 0;
          FUN_005451ae(uVar8,local_18);
          piVar4 = *(int **)(param_1 + 0x39e60);
          piVar2 = (int *)(iVar3 + 0x14);
          *piVar2 = param_1 + 0x39e5c;
          *(int **)(iVar3 + 0x18) = piVar4;
          *piVar4 = (int)piVar2;
          *(int **)(param_1 + 0x39e60) = piVar2;
          FUN_0044fc25();
          uVar10 = *(uint *)(*(int *)(iVar3 + 8) + 0xc) & 0x40;
          if (uVar10 != 0) {
            local_18[2] = *(int *)(*(int *)(iVar3 + 8) + 0x48);
            for (puVar9 = *(undefined4 **)(param_1 + 0x39e68); puVar9 != (undefined4 *)0x0;
                puVar9 = (undefined4 *)*puVar9) {
              if (puVar9[2] == local_18[2]) {
                if (puVar9[1] != 0) {
                  FUN_008d23b4(puVar9[1]);
                }
                SetEvent((HANDLE)puVar9[3]);
              }
            }
          }
          LeaveCriticalSection(local_c);
          if (((local_18[0] & 2) == 0) && ((local_18[0] & 0x4000) == 0)) {
            bVar5 = false;
          }
          else {
            bVar5 = true;
          }
          if (((local_18[0] & 2) == 0) && ((local_18[0] & 0x4000) != 0)) {
            local_c = (LPCRITICAL_SECTION)0x1;
          }
          else {
            local_c = (LPCRITICAL_SECTION)0x0;
          }
          if (bVar5) {
            local_8 = FUN_008d9341();
            while ((local_8 == 0 && (iVar6 = thunk_FUN_005453b2(), iVar6 == 0))) {
              if (uVar10 != 0) {
                if ((*(uint *)(*(int *)(iVar3 + 8) + 0xc) & 0x10) != 0) {
                  FUN_008d2ed5(iVar3);
                }
                Sleep(0);
              }
              if (local_c != (LPCRITICAL_SECTION)0x0) {
                SleepEx(0x10,0);
              }
              local_8 = FUN_008d9341();
            }
            FUN_008d2c28(iVar3,1);
          }
          else {
            local_18[0] = local_18[0] & 0xffffffe8 | 8;
            local_18[1] = 0x10;
            FUN_00546fd9(uVar8,7,FUN_008d2f1c,iVar3,local_18);
            FUN_00545136(uVar8);
          }
          FUN_0054514b(uVar8);
          return local_8;
        }
        LeaveCriticalSection(local_c);
      }
      FUN_008d2c28(iVar3,0);
      return local_8;
    }
    uVar10 = *(uint *)(param_2 + 4);
    if (uVar10 < 0x58022) {
      if (uVar10 == 0x58021) {
        iVar6 = FUN_008e113d(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 8));
        return iVar6;
      }
      if (uVar10 == 0x58001) {
        iVar6 = FUN_008d271e(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 8));
        return iVar6;
      }
      if (uVar10 == 0x58002) {
        iVar6 = FUN_008d2790(0x1510f1,*(undefined4 *)(param_2 + 8));
        return iVar6;
      }
      if (uVar10 == 0x58009) {
        iVar6 = FUN_008e6760(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 8));
        return iVar6;
      }
      if (uVar10 == 0x5800a) {
        iVar6 = FUN_008e6991(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 8));
        return iVar6;
      }
      if (uVar10 == 0x58012) {
        iVar6 = FUN_008dae6f(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 8));
        return iVar6;
      }
      if (uVar10 == 0x58018) {
        iVar6 = FUN_008d6dad(*(undefined4 *)(param_2 + 0xc));
        return iVar6;
      }
      if (uVar10 == 0x5801a) {
        iVar6 = FUN_008ddbbe(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 8),
                             param_1 + 0xf60);
        return iVar6;
      }
    }
    else {
      if (uVar10 == 0x58036) {
        iVar6 = FUN_008e6090(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 8));
        return iVar6;
      }
      if (uVar10 == 0x58039) {
        iVar6 = FUN_008e6b71(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 8));
        return iVar6;
      }
      if (uVar10 == 0x58040) {
        iVar6 = FUN_008e6fca(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 8));
        return iVar6;
      }
      if (uVar10 == 0x58042) {
        iVar6 = FUN_008e6d39(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 8));
        return iVar6;
      }
      if (uVar10 == 0x5804c) {
        iVar6 = FUN_008e2d8d(*(undefined4 *)(param_2 + 0xc),0x20000000,*(undefined4 *)(param_2 + 8))
        ;
        return iVar6;
      }
      if (uVar10 == 0x5804d) {
        FUN_008d5ae5(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 8));
        return local_8;
      }
      if (uVar10 == 0x5804e) {
        FUN_008d76cc(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 8));
        return local_8;
      }
    }
    if (0x58060 < uVar10) {
      FUN_008d606d();
      local_8 = FUN_008e6d39(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 8));
      FUN_004d3abd();
      uRam00007978 = 0x4c71950b;
      return local_8;
    }
  }
  return -0x7ff8ffa9;
}

