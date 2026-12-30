// FUN_00985d61 at 00985d61

undefined4
FUN_00985d61(uint param_1,uint param_2,int param_3,int param_4,uint param_5,int param_6,int param_7)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  ushort *puVar5;
  int iVar6;
  uint local_c [2];
  
  if (param_1 == 0) {
    iVar3 = 0x48;
  }
  else if (param_1 == 1) {
    iVar3 = 0x38;
  }
  else if (param_1 == 3) {
    iVar3 = 0x40;
  }
  else {
    iVar3 = 0;
  }
  iVar3 = iVar3 + param_2 * 4;
  param_1 = 0;
  if (param_2 != 0) {
    puVar5 = (ushort *)(param_3 + 4);
    iVar6 = iVar3;
    do {
      *(int *)(param_4 + param_1 * 4) = iVar6;
      iVar3 = iVar6 + 4;
      uVar2 = *(uint *)(puVar5 + -2) & 0xf00000;
      if (uVar2 == 0) {
        iVar3 = iVar6 + 0xc;
      }
      else {
        if (uVar2 == 0x100000) {
          local_c[0] = 0;
          local_c[1] = 0;
          FUN_00975704(local_c,*(undefined4 *)(puVar5 + 1));
          iVar3 = WideCharToMultiByte(0xfde9,0,*(LPCWSTR *)(puVar5 + 1),
                                      (local_c[0] >> 1 & 0x7fff) + 1,(LPSTR)0x0,0,(LPCSTR)0x0,
                                      (LPBOOL)0x0);
          *puVar5 = (ushort)iVar3;
          uVar1 = (ushort)iVar3;
        }
        else {
          if (uVar2 != 0x200000) goto LAB_00985e08;
          uVar1 = *puVar5;
        }
        iVar3 = iVar6 + 6 + (uint)uVar1;
      }
LAB_00985e08:
      param_1 = param_1 + 1;
      puVar5 = puVar5 + 6;
      iVar6 = iVar3;
    } while (param_1 < param_2);
  }
  param_1 = 0;
  if (param_5 != 0) {
    puVar4 = (undefined4 *)(param_6 + 10);
    iVar3 = iVar3 + 4 + param_5 * 4;
    do {
      *(int *)(param_7 + param_1 * 4) = iVar3;
      iVar6 = iVar3 + 8;
      uVar2 = *(uint *)((int)puVar4 + -6) & 0xf00000;
      if (uVar2 == 0) {
        iVar6 = iVar3 + 0x10;
      }
      else {
        if (uVar2 == 0x100000) {
          local_c[0] = 0;
          local_c[1] = 0;
          FUN_00975704(local_c,*puVar4);
          iVar6 = WideCharToMultiByte(0xfde9,0,(LPCWSTR)*puVar4,(local_c[0] >> 1 & 0x7fff) + 1,
                                      (LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
          *(ushort *)((int)puVar4 + -2) = (ushort)iVar6;
          uVar1 = (ushort)iVar6;
        }
        else {
          if (uVar2 != 0x200000) goto LAB_00985e96;
          uVar1 = *(ushort *)((int)puVar4 + -2);
        }
        iVar6 = iVar3 + 10 + (uint)uVar1;
      }
LAB_00985e96:
      param_1 = param_1 + 1;
      puVar4 = puVar4 + 4;
      iVar3 = iVar6;
    } while (param_1 < param_5);
  }
  return 0;
}

