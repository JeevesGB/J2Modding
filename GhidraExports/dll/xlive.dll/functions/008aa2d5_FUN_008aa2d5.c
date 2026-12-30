// FUN_008aa2d5 at 008aa2d5

undefined4 __thiscall FUN_008aa2d5(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined1 local_1c [16];
  int local_c;
  undefined4 local_8;
  
  *param_3 = 1;
  iVar5 = param_2[1];
  param_2[3] = 0;
  iVar1 = DAT_00a7b31c;
  local_8 = 0;
  local_c = param_1;
  if (iVar5 == 0) {
    uVar7 = FUN_008b68b8(*param_2);
    goto LAB_008aa44e;
  }
  if (iVar5 == 1) {
    if (*(int *)(param_1 + 0xc) == 0) {
      return 0;
    }
    uVar6 = FUN_008b69c9(*param_2);
    uVar7 = FUN_008a56e2(uVar6);
    goto LAB_008aa44e;
  }
  if (iVar5 != 2) {
    return 0;
  }
  if ((*(int *)(param_1 + 0xc) == 0) || (*(int *)(param_1 + 8) == 0)) {
    return 0x8000ffff;
  }
  uVar6 = FUN_008b693f(*param_2);
  puVar4 = (undefined4 *)FUN_00539010(local_1c,uVar6);
  local_c = FUN_008b8b18(*puVar4,puVar4[1],puVar4[2],puVar4[3]);
  iVar5 = FUN_008b6988(*param_2);
  bVar2 = FUN_0053c1c4(*(undefined4 *)(iVar1 + 0x840),*(undefined4 *)(iVar1 + 0x844));
  bVar3 = FUN_008b69f7(*param_2);
  if (bVar2 < bVar3) {
    uVar7 = 0xf0;
  }
  else if (iVar5 == 0x10000) {
    if (*(int *)(iVar1 + 0x848) == 0x3e9) {
LAB_008aa3bd:
      uVar7 = FUN_008b690b(*param_2);
      goto LAB_008aa44e;
    }
    if (*(int *)(iVar1 + 0x848) != 1000) {
      return local_8;
    }
    iVar5 = FUN_008b68d4(*param_2);
    if (iVar5 == 0) {
      uVar7 = 0xb2;
    }
    else {
      uVar7 = 0x162;
    }
  }
  else {
    if ((local_c == 0) || (iVar5 = FUN_008b68d4(*param_2), iVar5 == 0)) goto LAB_008aa3bd;
    iVar5 = FUN_008b68d4(*param_2);
    if (iVar5 == 0) {
      return local_8;
    }
    uVar7 = 0x162;
  }
  uVar7 = FUN_008a362d(uVar7);
LAB_008aa44e:
  param_2[3] = uVar7;
  return local_8;
}

