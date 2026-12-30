// FUN_00580200 at 00580200

void FUN_00580200(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  
  if (*(int *)(param_1 + 0x474) == 0) {
LAB_0058030a:
    if (*(int *)(param_1 + 0x47c) == 0) {
      if (*(int *)(param_1 + 0x478) == 0) {
        if (*(int *)(param_1 + 0x470) == 5) {
          *(undefined4 *)(param_1 + 0x470) = 0;
        }
        return;
      }
      *(undefined4 *)(param_1 + 0x478) = 0;
      if (*(void **)(param_1 + 0x178) != (void *)0x0) {
        FUN_0058d260(*(void **)(param_1 + 0x178),(byte)*(undefined4 *)(param_1 + 0x238),
                     *(undefined4 *)(param_1 + 0x68c),*(undefined4 *)(param_1 + 0x690),
                     *(uint *)(param_1 + 0x458));
      }
      *(undefined4 *)(param_1 + 0x470) = 1;
      *(undefined4 *)(param_1 + 0x46c) = 0;
      return;
    }
    *(undefined4 *)(param_1 + 0x47c) = 0;
    if (*(int *)(param_1 + 0x178) != 0) {
      if ((*(int *)(param_1 + 0x520) == 0) && (*(int *)(param_1 + 0x528) == 0)) {
        iVar2 = FUN_00586340((byte)*(undefined4 *)(param_1 + 0x238),*(undefined4 *)(param_1 + 0x68c)
                            );
      }
      else {
        bVar1 = FUN_0058dca0(*(int *)(param_1 + 0x178),(byte)*(undefined4 *)(param_1 + 0x238),
                             *(undefined4 *)(param_1 + 0x68c),*(undefined4 *)(param_1 + 0x690));
        iVar2 = CONCAT31(extraout_var,bVar1);
      }
      if (iVar2 == 0) {
        FUN_0058b1f0();
        if (*(int *)(param_1 + 0x478) != 0) {
          return;
        }
        *(undefined4 *)(param_1 + 0x46c) = 1;
        return;
      }
    }
    *(undefined4 *)(param_1 + 0x548) = 0;
    *(undefined4 *)(param_1 + 0x470) = 3;
    *(undefined4 *)(param_1 + 0x46c) = 0;
    return;
  }
  if (*(int *)(param_1 + 0x47c) == 0) {
    if (*(int *)(param_1 + 0x474) == 0) goto LAB_0058030a;
    *(undefined4 *)(param_1 + 0x474) = 0;
    if (*(int *)(param_1 + 0x234) != 0) {
      if ((*(int *)(param_1 + 0x4bc) == 0) && (*(int *)(param_1 + 0x4c4) == 0)) {
        FUN_0058d540((void *)((*(int *)(param_1 + 0x24c) - *(int *)(param_1 + 0x248)) / 0x18),
                     *(int *)(param_1 + 0x178),*(undefined4 *)(param_1 + 0x240),
                     *(undefined4 *)(param_1 + 0x244),*(int *)(param_1 + 0x248),
                     *(int *)(param_1 + 0x460) - (int)*(undefined4 **)(param_1 + 0x45c) >> 4,
                     *(undefined4 **)(param_1 + 0x45c));
      }
      else if (*(int *)(*(int *)(param_1 + 0x178) + 8) != -1) {
        FUN_0058daf0();
      }
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x474) = 0;
    if (*(int *)(param_1 + 0x234) != 0) {
      FUN_0058dee0((void *)((*(int *)(param_1 + 0x24c) - *(int *)(param_1 + 0x248)) / 0x18),
                   *(int *)(param_1 + 0x178),*(undefined4 *)(param_1 + 0x240),
                   *(int *)(param_1 + 0x248));
    }
  }
  *(undefined4 *)(param_1 + 0x470) = 2;
  *(undefined4 *)(param_1 + 0x46c) = 0;
  return;
}

