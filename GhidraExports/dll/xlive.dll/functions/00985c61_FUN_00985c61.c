// FUN_00985c61 at 00985c61

int FUN_00985c61(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint local_c [2];
  
  iVar2 = 0;
  if (param_1 == 0) {
    iVar2 = 0x48;
  }
  else if (param_1 == 1) {
    iVar2 = 0x3c;
  }
  iVar2 = param_4 * 0x14 + iVar2 + param_2 * 0x10;
  if (param_2 != 0) {
    puVar3 = (undefined4 *)(param_3 + 6);
    param_1 = param_2;
    do {
      uVar1 = *(uint *)((int)puVar3 + -6) >> 0x1c;
      if (uVar1 == 4) {
        local_c[0] = 0;
        local_c[1] = 0;
        FUN_00975704(local_c,*puVar3);
        uVar1 = WideCharToMultiByte(0xfde9,0,(LPCWSTR)*puVar3,(local_c[0] >> 1 & 0x7fff) + 1,
                                    (LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
        uVar1 = uVar1 & 0xffff;
LAB_00985cea:
        iVar2 = iVar2 + uVar1;
      }
      else if (uVar1 == 6) {
        uVar1 = (uint)*(ushort *)((int)puVar3 + -2);
        goto LAB_00985cea;
      }
      puVar3 = puVar3 + 3;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  if (param_4 != 0) {
    puVar3 = (undefined4 *)(param_5 + 10);
    do {
      uVar1 = *(uint *)((int)puVar3 + -6) >> 0x1c;
      if (uVar1 == 4) {
        local_c[0] = 0;
        local_c[1] = 0;
        FUN_00975704(local_c,*puVar3);
        uVar1 = WideCharToMultiByte(0xfde9,0,(LPCWSTR)*puVar3,(local_c[0] >> 1 & 0x7fff) + 1,
                                    (LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
        uVar1 = uVar1 & 0xffff;
LAB_00985d4e:
        iVar2 = iVar2 + uVar1;
      }
      else if (uVar1 == 6) {
        uVar1 = (uint)*(ushort *)((int)puVar3 + -2);
        goto LAB_00985d4e;
      }
      puVar3 = puVar3 + 4;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return iVar2;
}

