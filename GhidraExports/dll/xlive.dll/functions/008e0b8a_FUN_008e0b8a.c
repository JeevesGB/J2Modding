// FUN_008e0b8a at 008e0b8a

int * __thiscall FUN_008e0b8a(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  bVar1 = false;
  if (param_5 != (int *)0x0) {
    FUN_008db9c9();
    iVar3 = *(int *)(param_1 + 0x15248 + param_2 * 4);
    if (iVar3 != 0) {
      piVar4 = (int *)(iVar3 + 0x30);
      uVar2 = 0;
      if (*(ushort *)(iVar3 + 0xc) != 0) {
LAB_008e0bbe:
        if ((*piVar4 != param_3) || (piVar4[1] != param_4)) goto LAB_008e0bcd;
        piVar5 = param_5;
        for (iVar3 = 0x31; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar5 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar5 = piVar5 + 1;
        }
        bVar1 = true;
      }
    }
LAB_008e0be6:
    FUN_008db9d3();
    if (!bVar1) {
      param_5 = (int *)0x0;
    }
  }
  return param_5;
LAB_008e0bcd:
  uVar2 = uVar2 + 1;
  piVar4 = piVar4 + 0x36;
  if (*(ushort *)(iVar3 + 0xc) <= uVar2) goto LAB_008e0be6;
  goto LAB_008e0bbe;
}

