// FUN_008536e0 at 008536e0

void __thiscall FUN_008536e0(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int local_10;
  undefined4 *local_c;
  int local_8;
  undefined4 *local_4;
  
  local_c = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)local_c[1] + 0x21) == '\0') {
    puVar2 = (undefined4 *)local_c[1];
    do {
      if ((int)puVar2[3] < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        local_c = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x21) == '\0');
  }
  local_10 = param_1;
  if ((local_c == *(undefined4 **)(param_1 + 4)) || (*param_3 < (int)local_c[3])) {
    local_8 = param_1;
    local_4 = *(undefined4 **)(param_1 + 4);
    piVar4 = &local_8;
  }
  else {
    piVar4 = &local_10;
  }
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  return;
}

