// FUN_00957adb at 00957adb

void __fastcall FUN_00957adb(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_c;
  int local_8;
  
  local_c = CONCAT31(local_c._1_3_,1);
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = local_c;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = local_c;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = local_c;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = local_c;
  puVar1 = param_1 + 0x15;
  puVar2 = param_1 + 0x16;
  *puVar1 = 0;
  *puVar2 = 0;
  param_1[1] = 0;
  param_1[5] = 0;
  param_1[9] = 0;
  param_1[0xd] = 0;
  local_8 = 0;
  FUN_0093aea2(*param_1,&local_8);
  if (local_8 != 0) {
    FUN_00939082(local_8,L"Caret",puVar1);
    FUN_00939082(local_8,L"Text",puVar2);
    FUN_00939082(local_8,L"ScrollLeft",param_1 + 1);
    FUN_00939082(local_8,L"ScrollRight",param_1 + 5);
    FUN_00939082(local_8,L"ScrollUp",param_1 + 9);
    FUN_00939082(local_8,L"ScrollDown",param_1 + 0xd);
    uVar3 = FUN_0093890a(*puVar2);
    if ((*(byte *)(param_1 + 0x25) & 2) == 0) {
      uVar3 = uVar3 & 0xffffdfff | 0x30;
    }
    else {
      uVar3 = uVar3 & 0xffffffcf | 0x2000;
    }
    FUN_009388db(*puVar2,uVar3);
    if (((*(byte *)(param_1 + 0x25) & 1) == 0) && (iVar4 = FUN_0095324e(*param_1), iVar4 != 0)) {
      uVar5 = 1;
    }
    else {
      uVar5 = 0;
    }
    FUN_00942c3e(*puVar1,uVar5);
    return;
  }
  return;
}

