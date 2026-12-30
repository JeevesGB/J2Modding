// FUN_00934db2 at 00934db2

int FUN_00934db2(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int in_EAX;
  int iVar4;
  undefined2 *puVar5;
  bool bVar6;
  int local_14;
  undefined2 local_10;
  int local_c;
  int local_8;
  
  local_14 = 0;
  local_8 = 0;
  if (param_2 < 2) {
    local_14 = -0x7ffffffa;
  }
  else {
    puVar5 = *(undefined2 **)(in_EAX + 0x20);
    bVar1 = true;
    iVar2 = 0;
    iVar3 = local_8;
    while (param_2 = param_2 + -1, -1 < param_2) {
      local_8 = param_1[1] + 8 >> 4;
      local_c = *param_1 + 8 >> 4;
      if (local_c < -0xc000) {
        local_c = -0xc000;
      }
      else if (0x4000 < local_c) {
        local_c = 0x4000;
      }
      if (local_8 < -0xc000) {
        local_8 = -0xc000;
      }
      else if (0x4000 < local_8) {
        local_8 = 0x4000;
      }
      if (bVar1) {
        bVar1 = false;
      }
      else if (iVar3 != local_8) {
        if (iVar3 < local_8) {
          if ((*(short *)(in_EAX + 6) < local_8) && (iVar3 < *(short *)(in_EAX + 10))) {
LAB_00934e87:
            if (local_c < iVar2) {
              bVar6 = SBORROW4(local_c,(int)*(short *)(in_EAX + 8));
              iVar4 = local_c - *(short *)(in_EAX + 8);
            }
            else {
              bVar6 = SBORROW4(iVar2,(int)*(short *)(in_EAX + 8));
              iVar4 = iVar2 - *(short *)(in_EAX + 8);
            }
            if (bVar6 != iVar4 < 0) {
              bVar6 = *(undefined2 **)(in_EAX + 0x24) <= puVar5;
              if ((((bVar6) || (*(short *)(in_EAX + 0x2c) < 1 == iVar3 <= local_8)) ||
                  (puVar5 == *(undefined2 **)(in_EAX + 0x28))) ||
                 ((iVar2 != (short)puVar5[-2] || (iVar3 != (short)puVar5[-1])))) {
                *(undefined2 **)(in_EAX + 0x20) = puVar5;
                local_14 = FUN_00934b9b();
                if (local_14 < 0) break;
                if (bVar6) {
                  iVar4 = FUN_009348b3(7);
                  *(int *)(in_EAX + 0x24) = iVar4;
                  if (iVar4 == 0) {
                    local_14 = -8;
                    break;
                  }
                  puVar5 = (undefined2 *)FUN_009348b3(*(undefined4 *)(in_EAX + 0x14));
                  *(undefined2 **)(in_EAX + 0x28) = puVar5;
                }
                *(ushort *)(in_EAX + 0x2c) = (ushort)(iVar3 < local_8) * 2 + -1;
                local_10 = (undefined2)iVar2;
                *puVar5 = local_10;
                puVar5[1] = (short)iVar3;
                puVar5 = puVar5 + 2;
              }
              *puVar5 = (undefined2)local_c;
              puVar5[1] = (undefined2)local_8;
              puVar5 = puVar5 + 2;
            }
          }
        }
        else if ((*(short *)(in_EAX + 6) < iVar3) && (local_8 < *(short *)(in_EAX + 10)))
        goto LAB_00934e87;
      }
      param_1 = param_1 + 2;
      iVar2 = local_c;
      iVar3 = local_8;
    }
    *(undefined2 **)(in_EAX + 0x20) = puVar5;
  }
  return local_14;
}

