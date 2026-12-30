// FUN_004c5141 at 004c5141

void __cdecl FUN_004c5141(int param_1)

{
  void *pvVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  int *piVar4;
  undefined3 extraout_var_00;
  int *piVar5;
  undefined4 local_10;
  uint local_c [2];
  
  local_c[0] = 0;
  local_10 = 0;
  FUN_005853c0((undefined2 *)local_c,(undefined2 *)&local_10,param_1);
  bVar2 = FUN_004c6e30();
  if (CONCAT31(extraout_var,bVar2) == 0) {
    iVar3 = FUN_004c6fea(local_c[0] & 0xffff);
    if (iVar3 == 0) goto LAB_004c519b;
  }
  pvVar1 = DAT_007992b4;
  iVar3 = FUN_004f7790((int)DAT_007992b4);
  if (*(char *)((int)pvVar1 + 0x18) != iVar3) {
    FUN_004ca23e(param_1);
  }
LAB_004c519b:
  piVar4 = FUN_004c3aef(param_1);
  if (piVar4 != DAT_007a92a4) {
    bVar2 = FUN_004c6e30();
    if (CONCAT31(extraout_var_00,bVar2) != 0) {
      piVar5 = FUN_004c418e(param_1);
      if (1 < DAT_0079880c) {
        iVar3 = FUN_004c6fea(local_c[0] & 0xffff);
        if ((iVar3 == 0) && ((short)local_10 == 0)) {
          FUN_004c4a9a((int)piVar4);
        }
      }
      if (((DAT_0079880c == 4) && ((short)local_10 == 0)) && (piVar5 != DAT_007a92fc)) {
        FUN_004f6fc5(DAT_007992b4,(int *)piVar5[2],1,1);
      }
    }
    FUN_004c372a();
    if (piVar4[0x9de] != 0) {
      piVar4[0x9de] = 0;
    }
    FUN_004cb292(piVar4);
  }
  piVar4 = FUN_004c418e(param_1);
  if ((piVar4 != DAT_007a92fc) && ((short)local_10 == 0)) {
    piVar4[0x2b] = 1;
    iVar3 = FUN_004c4138();
    if (iVar3 != 0) {
      FUN_004c4138();
      FUN_0045e54b();
    }
    FUN_004c40f9();
  }
  iVar3 = FUN_004c5d4e();
  if (iVar3 == 1) {
    iVar3 = FUN_004c6fea((uint)*(ushort *)(DAT_007a92a0 + 1));
    if (iVar3 != 0) {
      iVar3 = FUN_004c5117();
      if (iVar3 == 0) {
        FUN_004c6332(*DAT_007a92a0);
      }
    }
  }
  FUN_004c3dea();
  return;
}

