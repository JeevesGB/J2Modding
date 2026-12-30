// FUN_009c3605 at 009c3605

void __thiscall FUN_009c3605(int param_1,ushort *param_2,undefined4 *param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_38 [8];
  int local_30;
  int local_8;
  
  iVar2 = FUN_00958894(*(undefined4 *)(param_1 + 4));
  if (iVar2 == 0) {
    *param_3 = 0;
    return;
  }
  local_8 = 0;
  iVar2 = FUN_009c30d5(&local_8);
  if ((iVar2 < 0) || (local_8 == 0)) goto LAB_009c36dd;
  FUN_009379d1(*param_2,*(undefined4 *)(param_2 + 2),(char)param_2[4]);
  iVar2 = FUN_009425b1(local_8,local_38);
  if ((iVar2 < 0) || (local_30 != 0)) goto LAB_009c36dd;
  uVar1 = *param_2;
  if (uVar1 < 0x5a) {
    if (uVar1 == 0x59) {
LAB_009c36a5:
      uVar3 = 0x5803;
    }
    else {
      if (uVar1 != 8) {
        if (uVar1 == 0x41) goto LAB_009c36b3;
        if (uVar1 != 0x42) {
          if (uVar1 != 0x58) goto LAB_009c36dd;
          goto LAB_009c368e;
        }
      }
LAB_009c36ac:
      uVar3 = 0x5801;
    }
  }
  else if (uVar1 == 0x61) {
LAB_009c36b3:
    uVar3 = 0x5800;
  }
  else {
    if (uVar1 == 0x62) goto LAB_009c36ac;
    if (uVar1 != 0x78) {
      if (uVar1 != 0x79) goto LAB_009c36dd;
      goto LAB_009c36a5;
    }
LAB_009c368e:
    uVar3 = 0x5802;
  }
  FUN_0093798c(0,uVar3,0,*(undefined4 *)(param_2 + 2),(char)param_2[4]);
  FUN_009425b1(local_8,local_38);
LAB_009c36dd:
  *param_3 = 1;
  return;
}

