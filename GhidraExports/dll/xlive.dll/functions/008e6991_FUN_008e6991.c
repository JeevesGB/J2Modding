// FUN_008e6991 at 008e6991

void __thiscall FUN_008e6991(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int local_1ac;
  int local_1a8 [104];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_1ac = FUN_005382d7(0xfc,0x58005,local_1a8,0);
  if (-1 < local_1ac) {
    iVar4 = local_1a8[*param_2 * 0x1a + 1];
    iVar1 = local_1a8[*param_2 * 0x1a];
    local_1ac = FUN_008e65ba(iVar1,iVar4,param_2[1],param_2[2]);
    if ((((-1 < local_1ac) && (piVar2 = (int *)(*param_2 * 0x118 + param_1), *piVar2 == iVar1)) &&
        (piVar2[1] == iVar4)) && (piVar2[2] == param_2[1])) {
      iVar4 = 0;
      piVar2 = piVar2 + 6;
      do {
        if ((param_2[2] & 1 << ((byte)iVar4 & 0x1f)) != 0) {
          *piVar2 = 0;
        }
        iVar4 = iVar4 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar4 < 0x20);
    }
  }
  if (param_3 != 0) {
    if (local_1ac < 0) {
      uVar3 = 0x65b;
    }
    else {
      uVar3 = 0;
    }
    FUN_00538718(param_3,uVar3,local_1ac,0);
  }
  FUN_0045228a();
  return;
}

