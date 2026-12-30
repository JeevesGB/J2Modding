// FUN_0091f0ff at 0091f0ff

int __thiscall FUN_0091f0ff(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined2 local_30;
  undefined2 local_2e;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined2 local_28;
  undefined2 local_26;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined2 local_20;
  undefined2 local_1e;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined2 local_18;
  undefined2 local_16;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined2 local_10;
  undefined2 local_e;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  int local_8;
  
  FUN_0091ecf2();
  param_1[0x52] = (int)param_2;
  puVar1 = *(undefined4 **)((int)param_2 + 8);
  param_1[0x53] = (int)puVar1;
  (**(code **)*puVar1)(puVar1);
  iVar3 = (**(code **)(*(int *)param_1[0x53] + 8))((int *)param_1[0x53]);
  if (iVar3 == 0) {
    iVar3 = -0x7ff8ffa9;
  }
  else {
    param_1[0x2d] = *(int *)((int)param_2 + 0x14);
    local_18 = 0;
    local_16 = 0;
    local_10 = 0xff;
    local_e = 0;
    local_14 = 1;
    local_13 = 0;
    local_12 = 0;
    local_11 = 0;
    local_c = 0x11;
    local_b = 0;
    local_a = 0;
    local_9 = 0;
    iVar3 = (**(code **)(*(int *)param_1[0x53] + 0x60))
                      ((int *)param_1[0x53],&local_18,param_1 + 0x54);
    if ((-1 < iVar3) &&
       (iVar3 = (**(code **)(*param_1 + 0xc))(&DAT_004537e0,0x204,param_1 + 0x55), -1 < iVar3)) {
      local_30 = 0;
      local_2e = 0;
      local_28 = 0;
      local_26 = 8;
      local_1e = 0;
      local_2c = 1;
      local_2b = 0;
      local_2a = 0;
      local_29 = 0;
      local_24 = 1;
      local_23 = 0;
      local_22 = 5;
      local_21 = 0;
      local_20 = 0xff;
      local_1c = 0x11;
      local_1b = 0;
      local_1a = 0;
      local_19 = 0;
      iVar3 = (**(code **)(*(int *)param_1[0x53] + 0x60))
                        ((int *)param_1[0x53],&local_30,param_1 + 0x56);
      if ((-1 < iVar3) &&
         (iVar3 = (**(code **)(*param_1 + 0xc))(&DAT_004539e8,0x1bc,param_1 + 0x57), -1 < iVar3)) {
        param_2 = param_1 + 0x58;
        uVar4 = 0;
        do {
          if (((&PTR_DAT_004543d8)[uVar4 * 2] != (undefined *)0x0) &&
             (local_8 = (**(code **)(*param_1 + 0x10))
                                  ((&PTR_DAT_004543d8)[uVar4 * 2],(&DAT_004543dc)[uVar4 * 2],param_2
                                  ), local_8 < 0)) {
            if ((uVar4 != 2) && (uVar4 != 4)) {
              return local_8;
            }
            iVar3 = (**(code **)(*(int *)param_1[0x53] + 0x80))((int *)param_1[0x53]);
            if (0xffff01ff < *(uint *)(iVar3 + 0xcc)) {
              return local_8;
            }
          }
          param_2 = param_2 + 1;
          uVar4 = uVar4 + 1;
        } while (uVar4 < 5);
        piVar2 = (int *)param_1[0x59];
        param_1[0x5b] = (int)piVar2;
        (**(code **)(*piVar2 + 4))(piVar2);
        iVar3 = 0;
      }
    }
  }
  return iVar3;
}

