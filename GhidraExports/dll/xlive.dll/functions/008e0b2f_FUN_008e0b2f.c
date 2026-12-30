// FUN_008e0b2f at 008e0b2f

undefined4 __thiscall
FUN_008e0b2f(int param_1,int param_2,int param_3,int param_4,uint *param_5,int param_6)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x15248 + param_2 * 4);
  if (iVar1 != 0) {
    piVar2 = (int *)(iVar1 + 0x30);
    uVar3 = 0;
    if (*(ushort *)(iVar1 + 0xc) != 0) {
      do {
        if (((*piVar2 == param_3) && (piVar2[1] == param_4)) &&
           ((param_6 != 0 || ((piVar2[6] & 0xc0000000U) == 0)))) {
          *param_5 = uVar3;
          return 1;
        }
        uVar3 = uVar3 + 1;
        piVar2 = piVar2 + 0x36;
      } while (uVar3 < *(ushort *)(iVar1 + 0xc));
    }
  }
  return 0;
}

