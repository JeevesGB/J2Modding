// FUN_009a6d20 at 009a6d20

undefined8 FUN_009a6d20(int param_1,uint *param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint local_c;
  uint local_8;
  
  puVar3 = param_2;
  local_c = 0;
  local_8 = 0;
  if (param_4 != 0) {
    param_3 = param_3 - (int)param_2;
    param_1 = param_1 - (int)param_2;
    param_2 = (uint *)param_4;
    do {
      uVar1 = *(uint *)((int)puVar3 + param_3 + 4);
      uVar4 = puVar3[1];
      uVar2 = *puVar3;
      if ((uVar1 < uVar4) || ((uVar1 <= uVar4 && (*(uint *)((int)puVar3 + param_3) <= uVar2)))) {
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
      }
      uVar5 = uVar2 - *(uint *)(param_3 + (int)puVar3);
      uVar4 = (uVar4 - *(int *)(param_3 + 4 + (int)puVar3)) -
              (uint)(uVar2 < *(uint *)(param_3 + (int)puVar3));
      if ((local_8 < uVar4) || ((local_8 <= uVar4 && (local_c <= uVar5)))) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
      *(uint *)(param_1 + (int)puVar3) = uVar5 - local_c;
      *(uint *)(param_1 + 4 + (int)puVar3) = (uVar4 - local_8) - (uint)(uVar5 < local_c);
      puVar3 = puVar3 + 2;
      param_2 = (uint *)((int)param_2 + -1);
      local_c = uVar2 + uVar1;
      local_8 = (uint)CARRY4(uVar2,uVar1);
    } while (param_2 != (uint *)0x0);
  }
  return CONCAT44(local_8,local_c);
}

