// FUN_0091334b at 0091334b

int __thiscall
FUN_0091334b(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,undefined4 param_6,int *param_7)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined1 local_70 [64];
  undefined4 local_30;
  int iStack_2c;
  undefined4 uStack_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 uStack_18;
  int local_14;
  float local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  if (*param_7 < 1) {
    local_8 = 0;
  }
  else {
    local_c = param_1;
    if ((*(int *)(param_1 + 0x2c) == 0) ||
       (local_8 = FUN_00912ea8(*(int *)(param_1 + 0x2c)), -1 < local_8)) {
      local_20 = *param_5;
      local_1c = param_5[1];
      uStack_18 = param_5[2];
      local_14 = param_5[3];
      if ((*(byte *)(param_1 + 4) & 0x40) != 0) {
        FUN_0091122e(&local_20,param_5);
      }
      local_10 = (float)*(int *)(param_1 + 0x34) - (float)*(int *)(param_1 + 0x58);
      D3DXMatrixTranslation(local_70,(float)*(int *)(param_1 + 0x30),local_10,0);
      D3DXMatrixMultiply(local_70,local_70,param_3);
      if (*(int *)(param_1 + 0x2c) != 0) {
        FUN_009202be(param_2,local_70);
        FUN_0091112a(param_1,param_2,local_70,&local_20,param_6);
      }
      piVar3 = *(int **)(param_1 + 0xc);
      while ((piVar3 != (int *)0x0 && (0 < *param_7))) {
        if (((piVar3[1] & 0x40U) == 0) ||
           ((local_1c <= piVar3[0xf] + piVar3[0xd] && (piVar3[0xd] < local_14)))) {
          if ((piVar3[1] & 8U) == 0) {
            if (piVar3[0x18] == 0) {
              puVar2 = &local_20;
            }
            else {
              local_30 = local_20;
              iStack_2c = local_1c;
              uStack_28 = uStack_18;
              local_24 = (*(int *)(piVar3[0x18] + 0x3c) - *(int *)(local_c + 0x3c)) + local_14;
              if ((int)param_5[3] < local_24) {
                local_24 = param_5[3];
              }
              puVar2 = &local_30;
            }
            local_8 = (**(code **)(*piVar3 + 0xc))(param_2,local_70,param_4,puVar2,param_6,param_7);
            if (local_8 < 0) break;
          }
        }
        else {
          iVar1 = FUN_0091157e();
          *param_7 = *param_7 - iVar1;
        }
        piVar3 = (int *)piVar3[5];
      }
      if (*(int *)(local_c + 0x2c) != 0) {
        FUN_00912f84();
      }
    }
  }
  return local_8;
}

