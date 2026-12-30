// FUN_00988ed1 at 00988ed1

uint __thiscall FUN_00988ed1(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint local_c;
  int local_8;
  
  local_c = 0;
  local_8 = 0;
  FUN_00989115(0,&local_8);
  iVar1 = FUN_007f793e();
  uVar2 = local_8 + 0xc + iVar1 * 2;
  if (param_3 != (uint *)0x0) {
    local_c = *param_3;
    *param_3 = uVar2;
  }
  if (((param_2 != 0) && ((int)uVar2 <= (int)local_c)) &&
     (uVar2 = FUN_00989115(param_2,&local_8), (char)uVar2 != '\0')) {
    puVar4 = (undefined4 *)(local_8 + param_2);
    uVar3 = FUN_007f793e();
    puVar4[2] = uVar3;
    *puVar4 = *(undefined4 *)(param_1 + 0x10);
    puVar4[1] = *(undefined4 *)(param_1 + 0x14);
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 != *(int *)(param_1 + 8)) {
      puVar4 = puVar4 + 3;
      do {
        *(undefined2 *)puVar4 = *(undefined2 *)(iVar1 + 4);
        iVar1 = iVar1 + 8;
        puVar4 = (undefined4 *)((int)puVar4 + 2);
      } while (iVar1 != *(int *)(param_1 + 8));
    }
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

