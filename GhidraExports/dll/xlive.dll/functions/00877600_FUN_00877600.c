// FUN_00877600 at 00877600

int __thiscall FUN_00877600(int param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_8;
  
  local_8 = 0;
  FUN_00875ebc();
  FUN_00939082(*(undefined4 *)(param_1 + 4),L"labComplaintDetails",&local_8);
  FUN_00939082(*(undefined4 *)(param_1 + 4),L"scnLoadAnimation",(undefined4 *)(param_1 + 0x7c));
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x7c),0);
  if (param_2 == (uint *)0x0) {
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  else {
    *(uint *)(param_1 + 0x78) = -(uint)(*param_2 < 0xf) & *param_2;
  }
  uVar1 = 0;
  do {
    if ((&DAT_0043e310)[uVar1 * 2] == *(int *)(param_1 + 0x78)) {
      uVar2 = FUN_00876499(*(undefined4 *)(&UNK_0043e314 + uVar1 * 8));
      iVar3 = FUN_00883e75(local_8,uVar2);
      if (iVar3 < 0) {
        return iVar3;
      }
      *(undefined **)(param_1 + 0x68) = &DAT_0043e2e8;
      *(undefined4 *)(param_1 + 0x6c) = 2;
      piVar4 = (int *)FUN_00875ebc();
      (**(code **)(*piVar4 + 4))(7);
      return iVar3;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0xf);
  return -0x7fffbffb;
}

