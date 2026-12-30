// FUN_00430cb7 at 00430cb7

void __fastcall FUN_00430cb7(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  iVar1 = *(int *)(DAT_007a08e8 + 0x41c);
  piVar3 = (int *)FUN_004183d1();
  iVar2 = *(int *)(*piVar3 + 0x1e4);
  if (local_c != 0) {
    InterlockedDecrement((LONG *)(local_c + 4));
  }
  if (iVar2 != 0) {
    if (DAT_0079870c < DAT_007a092c) {
      FUN_00430b01();
      DAT_0079870c = DAT_0079870c + 1;
    }
    else {
      piVar3 = (int *)FUN_004183d1();
      *(undefined4 *)(*piVar3 + 0x1e4) = 0;
      if (local_10 != 0) {
        InterlockedDecrement((LONG *)(local_10 + 4));
      }
      DAT_0079870c = 0;
    }
  }
  uVar5 = FUN_006bc496();
  uVar4 = (uint)uVar5;
  if ((uVar4 < 0x51) && (uVar4 < 0x3d)) {
    if (uVar4 < 0x29) {
      if (uVar4 < 0x15) {
        DAT_0077549c = (-(uint)(2 < uVar4) & 0xffffffe8) + 0x20;
      }
      else {
        DAT_0077549c = 4;
      }
    }
    else {
      DAT_0077549c = 2;
    }
  }
  else {
    DAT_0077549c = 1;
  }
  if (DAT_0077549c != DAT_0078a078) {
    DAT_0078a078 = DAT_0077549c;
    FUN_005edfa0();
  }
  if ((*(int *)(DAT_007a08e8 + 0x4c) == 0) && (iVar1 != *(int *)(param_1 + 0x94))) {
    *(int *)(param_1 + 0x94) = iVar1;
    (**(code **)(**(int **)(*(int *)(param_1 + 0xc) + 300) + 0x20))(0,&local_8);
    if (iVar1 == 9) {
      uVar6 = 0x40a00000;
      piVar3 = (int *)FUN_005d43e0("lumStrength");
      FUN_005d3fd0(local_8,piVar3,uVar6);
      if (param_1 != 0) {
        FUN_0056f0d0();
      }
    }
    FUN_0056f0d0();
  }
  return;
}

