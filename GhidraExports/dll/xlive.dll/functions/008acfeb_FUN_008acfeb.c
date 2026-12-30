// FUN_008acfeb at 008acfeb

void __fastcall FUN_008acfeb(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_19c [6];
  undefined1 local_184 [48];
  uint local_154;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar3 = param_1 + 0x74;
  local_19c[1] = 1;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x10))(iVar3);
  if ((iVar1 == 0x20) || (iVar1 == 0x40)) {
    local_19c[2] = -1;
    local_19c[5] = -1;
    uVar8 = 0;
    uVar7 = 0;
    piVar6 = local_19c + 5;
    piVar5 = local_19c + 2;
    uVar4 = 0;
    uVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x40))(iVar3,0,piVar5,piVar6,0,0);
    iVar3 = FUN_009cfa47(uVar2,uVar4,piVar5,piVar6,uVar7,uVar8);
    if (-1 < iVar3) {
      iVar3 = FUN_009cf8d2(local_19c[2],local_19c[5]);
      if (iVar3 == 0) goto LAB_008ad160;
LAB_008ad100:
      local_19c[3] = 0;
      local_19c[4] = 0;
      FUN_0053bdeb(*(undefined4 *)(*(int *)(param_1 + 8) + 0x830),1,local_19c + 3);
      if (((local_19c[3] == 0 && local_19c[4] == 0) ||
          (iVar3 = FUN_0053d94f(local_19c[3],local_19c[4],local_184,0), iVar3 != 0)) ||
         ((local_154 & 0x1000000) == 0)) goto LAB_008ad160;
    }
  }
  else {
    if (iVar1 != 2) goto LAB_008ad160;
    local_19c[2] = -1;
    local_19c[5] = -1;
    uVar8 = 0;
    uVar7 = 0;
    piVar6 = local_19c + 5;
    piVar5 = local_19c + 2;
    uVar4 = 0;
    uVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x40))(iVar3,0,piVar5,piVar6,0,0);
    iVar3 = FUN_009cfa47(uVar2,uVar4,piVar5,piVar6,uVar7,uVar8);
    if (-1 < iVar3) {
      FUN_004e3476(local_19c);
      if (((local_19c[2] != 8) && (local_19c[0] != 8)) ||
         ((iVar3 = FUN_009cf8d2(local_19c[2],local_19c[5]), iVar3 == 0 && (local_19c[5] != 0xff))))
      goto LAB_008ad160;
      goto LAB_008ad100;
    }
  }
  local_19c[1] = 0;
LAB_008ad160:
  FUN_0045228a();
  return;
}

