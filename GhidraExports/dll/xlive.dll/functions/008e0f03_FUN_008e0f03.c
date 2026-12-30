// FUN_008e0f03 at 008e0f03

void __thiscall FUN_008e0f03(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  int *piVar4;
  uint local_8;
  
  FUN_008db9c9();
  iVar1 = *(int *)(param_1 + 0x15248 + param_2 * 4);
  if (iVar1 != 0) {
    local_8 = 0;
    piVar4 = (int *)(iVar1 + 0x30);
    if (*(short *)(iVar1 + 0xc) != 0) {
      do {
        if (((param_3 == 0 && param_4 == 0) || ((*piVar4 == param_3 && (piVar4[1] == param_4)))) &&
           (uVar3 = (uint)*(ushort *)((int)piVar4 + 0xc6), (uVar3 & 1) != param_5)) {
          uVar3 = (uVar3 ^ param_5) & 1 ^ uVar3;
          uVar2 = (ushort)uVar3;
          *(ushort *)((int)piVar4 + 0xc6) = uVar2;
          if ((param_5 != 0) && ((uVar3 & 2) == 0)) {
            *(ushort *)((int)piVar4 + 0xc6) = uVar2 | 2;
            FUN_008dea50(param_2,*piVar4,piVar4[1],0,0x4000000);
          }
        }
        local_8 = local_8 + 1;
        piVar4 = piVar4 + 0x36;
      } while (local_8 < *(ushort *)(iVar1 + 0xc));
    }
  }
  FUN_008db9d3();
  return;
}

