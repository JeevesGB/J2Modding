// FUN_008e08b6 at 008e08b6

void __thiscall
FUN_008e08b6(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
            undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
            undefined4 *param_11)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  iVar2 = *(int *)(param_1 + 0x15248 + param_2 * 4);
  if (iVar2 != 0) {
    iVar1 = param_3 * 0xd8 + 0x30 + iVar2;
    FUN_008db9c9();
    *(uint *)(iVar1 + 0x18) = *(uint *)(iVar1 + 0x18) | 0x8000000;
    *(undefined4 *)(iVar1 + 0x38) = param_9;
    *(undefined4 *)(iVar1 + 0x3c) = param_10;
    *(undefined4 *)(iVar1 + 0x20) = param_8;
    *(undefined4 *)(iVar1 + 0x34) = param_8;
    *(undefined4 *)(iVar1 + 0x1c) = param_7;
    *(undefined4 *)(iVar1 + 0x24) = param_6;
    *(undefined4 *)(iVar1 + 0x30) = param_7;
    FUN_008e0726(iVar2,param_3);
    FUN_008db9d3();
    uVar4 = 0;
    piVar3 = (int *)(iVar2 + 0x30);
    if (*(ushort *)(iVar2 + 0xc) != 0) {
      do {
        if ((*piVar3 == param_4) && (piVar3[1] == param_5)) {
          *param_11 = piVar3;
          break;
        }
        uVar4 = uVar4 + 1;
        piVar3 = piVar3 + 0x36;
      } while (uVar4 < *(ushort *)(iVar2 + 0xc));
    }
  }
  FUN_0045228a();
  return;
}

