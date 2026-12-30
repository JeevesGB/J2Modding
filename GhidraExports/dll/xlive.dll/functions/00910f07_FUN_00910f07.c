// FUN_00910f07 at 00910f07

undefined4 __thiscall FUN_00910f07(uint param_1,ushort *param_2,int param_3)

{
  short sVar1;
  ushort *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint local_c;
  uint local_8;
  
  sVar1 = **(short **)(param_1 + 4);
  if (sVar1 == 0) {
    *param_2 = 0;
LAB_00910f27:
    uVar3 = 0;
  }
  else {
    local_c = param_1;
    local_8 = param_1;
    if ((sVar1 == 0x26) &&
       (iVar4 = FUN_00910e96(*(short **)(param_1 + 4),&local_8,&local_c), iVar4 != 0)) {
      *param_2 = (ushort)local_8;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + local_c;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + local_c * 2;
      uVar5 = local_8;
      if (param_3 != 0) {
LAB_00910f8f:
        iVar4 = FUN_0091087a(uVar5);
        if (iVar4 == 0) goto LAB_00910f27;
      }
    }
    else {
      puVar2 = *(ushort **)(param_1 + 4);
      if (*puVar2 == 0xd) {
        if (puVar2[1] != 10) goto LAB_00910f9b;
        *param_2 = 0x20;
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 4;
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
        *(undefined4 *)(param_1 + 0xc) = 0;
      }
      else {
        if (*puVar2 == 10) {
          *param_2 = 0x20;
          *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
          *(undefined4 *)(param_1 + 0xc) = 0;
        }
        else {
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
          *param_2 = *puVar2;
        }
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 2;
      }
      if (param_3 != 0) {
        uVar5 = (uint)*param_2;
        goto LAB_00910f8f;
      }
    }
LAB_00910f9b:
    uVar3 = 1;
  }
  return uVar3;
}

