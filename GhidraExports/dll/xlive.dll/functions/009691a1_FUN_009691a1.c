// FUN_009691a1 at 009691a1

undefined4 __thiscall FUN_009691a1(int *param_1,ushort *param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  bool bVar8;
  
  iVar3 = 0;
  iVar6 = *param_1 + -1;
  if (-1 < iVar6) {
    do {
      iVar2 = (iVar6 - iVar3) / 2 + iVar3;
      puVar4 = (ushort *)**(undefined4 **)(param_1[2] + iVar2 * 4);
      puVar7 = param_2;
      do {
        uVar1 = *puVar7;
        bVar8 = uVar1 < *puVar4;
        if (uVar1 != *puVar4) {
LAB_00969208:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_0096920d;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar7[1];
        bVar8 = uVar1 < puVar4[1];
        if (uVar1 != puVar4[1]) goto LAB_00969208;
        puVar7 = puVar7 + 2;
        puVar4 = puVar4 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_0096920d:
      if (iVar5 == 0) {
        if (param_3 != (int *)0x0) {
          *param_3 = iVar2;
        }
        return *(undefined4 *)(*(int *)(param_1[2] + iVar2 * 4) + 4);
      }
      if (iVar5 < 0) {
        iVar6 = iVar2 + -1;
      }
      else {
        iVar3 = iVar2 + 1;
      }
    } while (iVar3 <= iVar6);
  }
  if (param_3 != (int *)0x0) {
    *param_3 = -1;
  }
  return 0;
}

