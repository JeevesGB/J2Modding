// FUN_0090cc06 at 0090cc06

undefined4 __thiscall FUN_0090cc06(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  uVar7 = 0;
  if ((-1 < param_2) &&
     (iVar2 = *(int *)(*(int *)(param_1 + 0x168) + 0x40), *(int *)(param_1 + 0x164) != 0)) {
    param_2 = 0;
    do {
      piVar4 = (int *)(*(int *)(iVar2 + 4) + param_2);
      if (*piVar4 != 3) {
        cVar1 = (char)piVar4[6];
        if (cVar1 == '\x01') {
          iVar5 = piVar4[8];
LAB_0090ccae:
          FUN_0090c91e(*(undefined4 *)(*(int *)(param_1 + 0x160) + 4 + uVar7 * 8),iVar5);
        }
        else if (cVar1 == '\x04') {
          FUN_0090c94f(*(undefined4 *)(*(int *)(param_1 + 0x160) + 4 + uVar7 * 8),piVar4[9]);
          iVar5 = *(int *)(*(int *)(param_1 + 0x160) + 4 + uVar7 * 8);
          iVar6 = *(int *)(iVar2 + 4);
          if (iVar5 == 3) {
            iVar6 = iVar6 + param_2;
            FUN_0090ca25(3,*(undefined4 *)(iVar6 + 0x24),*(undefined4 *)(iVar6 + 0x20));
          }
          else {
            FUN_0090c94f(iVar5,*(undefined4 *)(param_2 + 0x24 + iVar6));
          }
        }
        else if (cVar1 == '\x05') {
          iVar5 = FUN_0055efc2();
          goto LAB_0090ccae;
        }
      }
      param_2 = param_2 + 0x28;
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(param_1 + 0x164));
  }
  puVar3 = *(undefined4 **)(param_1 + 0x168);
  if (puVar3 != (undefined4 *)0x0) {
    (**(code **)*puVar3)(1);
  }
  *(int *)(param_1 + 0x168) = 0;
  return 0;
}

