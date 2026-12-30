// FUN_00877ad7 at 00877ad7

int __thiscall FUN_00877ad7(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  DWORD DVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = 0;
  iVar2 = FUN_00875ebc();
  local_c = 0;
  local_10 = 0;
  if (param_2 == 0) {
    return local_8;
  }
  FUN_00939082(*(undefined4 *)(param_1 + 4),L"labPrimaryText",param_1 + 0x4d58);
  FUN_00939082(*(undefined4 *)(param_1 + 4),L"scnLoadAnimation",(undefined4 *)(param_1 + 0x4d5c));
  FUN_00939082(*(undefined4 *)(param_1 + 4),L"backBtn",param_1 + 0x4d60);
  local_8 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x4d5c),0);
  if (local_8 < 0) {
    return local_8;
  }
  puVar1 = (undefined4 *)(param_1 + 0x4d54);
  param_2 = FUN_0097fb9e(*(undefined4 *)(iVar2 + 0x58),0,100,&local_10,puVar1);
  if (param_2 == 0) {
    param_2 = FUN_00538ebc(*puVar1,0,param_1 + 0xc0,local_10,0,param_1 + 0xa4);
    if (param_2 != 0x12) {
      DVar3 = GetLastError();
      iVar4 = FUN_004d5115(DVar3);
      if (iVar4 != 0x12) goto LAB_00877ba7;
    }
    param_2 = 0;
  }
LAB_00877ba7:
  iVar2 = FUN_0097a5c7(*(undefined4 *)(iVar2 + 0x60),*(undefined4 *)(iVar2 + 100),
                       *(undefined4 *)(iVar2 + 0x68),*(undefined4 *)(iVar2 + 0x6c),0x10,
                       param_1 + 0x94,param_1 + 0x78);
  if (iVar2 == 0) {
    if (param_2 != 0) {
LAB_00877c0d:
      if (param_2 != 0x3e5) goto LAB_00877c12;
LAB_00877c35:
      local_8 = FUN_0094a43a(*(undefined4 *)(param_1 + 4),0x3e9,1000);
      if (local_8 < 0) {
        return local_8;
      }
      local_8 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x4d5c),1);
      goto LAB_00877c5b;
    }
    FUN_005384ef(param_1 + 0xa4,&local_c,0);
    Ordinal_5251(*puVar1);
    *puVar1 = 0;
  }
  else {
    if (iVar2 == 0x3e5) {
      if (param_2 != 0) goto LAB_00877c0d;
      goto LAB_00877c35;
    }
LAB_00877c12:
    *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 1;
    FUN_005384ef(param_1 + 0xa4,&local_c,0);
  }
  local_8 = FUN_00877a12(local_c);
LAB_00877c5b:
  if (-1 < local_8) {
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    piVar5 = (int *)FUN_00875ebc();
    (**(code **)(*piVar5 + 4))(8);
  }
  return local_8;
}

