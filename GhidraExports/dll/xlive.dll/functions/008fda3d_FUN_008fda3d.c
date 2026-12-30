// FUN_008fda3d at 008fda3d

int * __thiscall FUN_008fda3d(int param_1,int param_2,undefined2 param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  ushort uVar7;
  int iVar8;
  ushort uVar9;
  uint uVar10;
  char local_c;
  
  uVar10 = param_2 + 0x27U >> 5;
  FUN_008f0cd4(*(undefined4 *)(param_1 + 4));
  uVar9 = (ushort)uVar10;
  if (uVar10 < 6) {
    uVar3 = uVar10 - 1;
    if (uVar3 < 6) {
      piVar5 = (int *)(param_1 + 0x14 + uVar3 * 8);
      do {
        if ((int *)*piVar5 != piVar5) {
          piVar5 = *(int **)(param_1 + 0x14 + uVar3 * 8);
LAB_008fda95:
          piVar6 = piVar5 + -2;
          iVar8 = *piVar5;
          piVar2 = (int *)piVar5[1];
          *piVar2 = iVar8;
          *(int **)(iVar8 + 4) = piVar2;
          if (uVar10 < *(ushort *)(piVar5 + -1)) {
            uVar3 = *(ushort *)(piVar5 + -1) - uVar10;
            uVar4 = uVar10 & 0xffff;
            *(ushort *)(piVar5 + -1) = uVar9;
            uVar7 = (ushort)uVar3;
            *(ushort *)(piVar6 + uVar4 * 8 + 1) = uVar7;
            *(ushort *)((int)piVar6 + uVar4 * 0x20 + 6) = uVar9;
            *(undefined2 *)((int)piVar6 + uVar4 * 0x20 + 2) = *(undefined2 *)((int)piVar5 + -6);
            *(undefined1 *)((int)piVar6 + uVar4 * 0x20 + 1) = 0;
            if (uVar7 < 6) {
              iVar8 = (uVar3 & 0xffff) - 1;
            }
            else {
              iVar8 = 5;
            }
            piVar1 = (int *)(param_1 + 0x14 + iVar8 * 8);
            iVar8 = *piVar1;
            piVar2 = piVar6 + uVar4 * 8 + 2;
            *piVar2 = iVar8;
            piVar6[uVar4 * 8 + 3] = (int)piVar1;
            *(int **)(iVar8 + 4) = piVar2;
            *piVar1 = (int)piVar2;
            *(ushort *)
             ((int)piVar6 + (uint)*(ushort *)(piVar6 + uVar4 * 8 + 1) * 0x20 + 6 + uVar4 * 0x20) =
                 uVar7;
          }
          local_c = (char)param_2;
          *(undefined1 *)((int)piVar5 + -7) = 1;
          *(undefined2 *)((int)piVar5 + -6) = param_3;
          *(char *)piVar6 = (char)uVar10 * ' ' - local_c;
          FUN_008f15a5();
          return piVar5;
        }
        uVar3 = uVar3 + 1;
        piVar5 = piVar5 + 2;
      } while (uVar3 < 6);
    }
  }
  else {
    for (piVar5 = *(int **)(param_1 + 0x3c); piVar5 != (int *)(param_1 + 0x3c);
        piVar5 = (int *)*piVar5) {
      if (uVar9 <= *(ushort *)(piVar5 + -1)) goto LAB_008fda95;
    }
  }
  FUN_008f15a5();
  return (int *)0x0;
}

