// FUN_008ab6dc at 008ab6dc

undefined4 __thiscall FUN_008ab6dc(int *param_1,int *param_2,undefined4 *param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined1 local_14 [16];
  
  *param_3 = 1;
  param_2[4] = 0;
  iVar3 = (**(code **)(*param_1 + 0x20))();
  if ((((iVar3 != 0) && (iVar3 = *param_2, -1 < iVar3)) && (iVar3 < param_1[3])) &&
     ((param_2[1] == 3 && (iVar3 = FUN_008aaf78(iVar3), iVar3 == 1)))) {
    iVar3 = FUN_008ab0cc(0);
    if ((iVar3 == 1) && (iVar3 = FUN_008aaffe(0), iVar3 == 1)) {
      uVar5 = FUN_008ab34a(*param_2);
      puVar4 = (undefined4 *)FUN_00539010(local_14,uVar5);
      iVar3 = FUN_008b8b18(*puVar4,puVar4[1],puVar4[2],puVar4[3]);
      if (iVar3 != 0) {
        param_2[4] = (int)L"icoCheck.png";
        return 0;
      }
    }
    bVar1 = FUN_0053c1c4(*(undefined4 *)(param_1[8] + 0x840),*(undefined4 *)(param_1[8] + 0x844));
    bVar2 = FUN_008ab3da(*param_2);
    if (bVar1 < bVar2) {
      param_2[4] = (int)L"sharedres://ico_32x_No.png";
    }
  }
  return 0;
}

