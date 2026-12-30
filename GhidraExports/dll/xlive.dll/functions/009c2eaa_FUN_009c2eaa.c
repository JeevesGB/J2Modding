// FUN_009c2eaa at 009c2eaa

undefined4 __thiscall FUN_009c2eaa(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_18 [16];
  int local_8;
  
  if ((*param_2 != 1) && (*param_2 != 3)) {
    return 0;
  }
  uVar1 = FUN_0094552b(L"XuiEdit");
  iVar2 = FUN_0093eb31(*(undefined4 *)(param_1 + 8),uVar1);
  if (iVar2 == 0) {
LAB_009c2efb:
    uVar1 = FUN_0094552b(L"XuiHtmlControl");
    iVar2 = FUN_0093eb31(*(undefined4 *)(param_1 + 8),uVar1);
    if (((iVar2 == 0) || (iVar2 = FUN_00910d92(*(undefined4 *)(param_1 + 8),local_18), iVar2 < 0))
       || (local_8 < 1)) {
      uVar1 = *(undefined4 *)(param_1 + 0xc);
      goto LAB_009c2f2b;
    }
  }
  else {
    uVar3 = FUN_008780b3(*(undefined4 *)(param_1 + 8),1);
    uVar4 = FUN_009c55f8(*(undefined4 *)(param_1 + 8));
    if (uVar4 <= uVar3) goto LAB_009c2efb;
  }
  uVar1 = *(undefined4 *)(param_1 + 8);
LAB_009c2f2b:
  uVar1 = FUN_00938644(uVar1);
  return uVar1;
}

