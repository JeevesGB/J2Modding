// FUN_008e0e79 at 008e0e79

void __thiscall FUN_008e0e79(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint local_8;
  
  FUN_008db9c9();
  iVar2 = *(int *)(param_1 + 0x15248 + param_2 * 4);
  if (iVar2 != 0) {
    local_8 = 0;
    puVar3 = (undefined4 *)(iVar2 + 0x30);
    if (*(short *)(iVar2 + 0xc) != 0) {
      do {
        uVar1 = *(ushort *)((int)puVar3 + 0xc6);
        if ((((uVar1 & 2) != 0) && ((uVar1 & 1) == 0)) && (*(char *)((int)puVar3 + 0xc5) == '\0')) {
          *(ushort *)((int)puVar3 + 0xc6) = uVar1 & 0xfffd;
          FUN_008dea50(param_2,*puVar3,puVar3[1],0,0x8000000);
        }
        local_8 = local_8 + 1;
        puVar3 = puVar3 + 0x36;
      } while (local_8 < *(ushort *)(iVar2 + 0xc));
    }
  }
  FUN_008db9d3();
  return;
}

