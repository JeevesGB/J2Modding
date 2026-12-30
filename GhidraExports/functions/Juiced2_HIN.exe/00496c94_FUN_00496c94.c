// FUN_00496c94 at 00496c94

void __fastcall FUN_00496c94(int param_1)

{
  int in_EAX;
  undefined4 *puVar1;
  int iVar2;
  
  *(int *)(in_EAX + 0x46c) = param_1;
  if (param_1 == 1) {
    *(undefined4 *)(in_EAX + 0x484) = 0;
    *(undefined4 *)(in_EAX + 0x480) = 0;
    *(float *)(in_EAX + 0x47c) = *(float *)(in_EAX + 0x474);
    if (*(float *)(in_EAX + 0x474) <= 3.1415927) {
      *(undefined4 *)(in_EAX + 0x478) = 0;
    }
    else {
      *(undefined4 *)(in_EAX + 0x478) = 0x40c90fdb;
    }
    iVar2 = 0;
    if (0 < *(int *)(in_EAX + 0x470)) {
      puVar1 = (undefined4 *)(in_EAX + 0x33c);
      do {
        puVar1[-0x19] = 0;
        puVar1[0x19] = *puVar1;
        iVar2 = iVar2 + 1;
        puVar1[-0x4b] = puVar1[-0x7d];
        puVar1[-0x32] = puVar1[-100];
        puVar1 = puVar1 + 1;
      } while (iVar2 < *(int *)(in_EAX + 0x470));
    }
  }
  else {
    iVar2 = 0;
    *(undefined4 *)(in_EAX + 0x484) = 0x3d4ccccd;
    *(undefined4 *)(in_EAX + 0x480) = 0x3f800000;
    if (param_1 == 2) {
      if (0 < *(int *)(in_EAX + 0x470)) {
        puVar1 = (undefined4 *)(in_EAX + 0x33c);
        do {
          puVar1[0x19] = *puVar1;
          puVar1[-0x19] = 0;
          puVar1[-0x32] = puVar1[-100];
          puVar1[-0x4b] = (float)puVar1[-0x96] * 20.0;
          iVar2 = iVar2 + 1;
          puVar1 = puVar1 + 1;
        } while (iVar2 < *(int *)(in_EAX + 0x470));
      }
    }
    else {
      if (param_1 == 4) {
        if (0 < *(int *)(in_EAX + 0x470)) {
          puVar1 = (undefined4 *)(in_EAX + 0x2d8);
          do {
            puVar1[-0x32] = puVar1[-0x7d];
            *puVar1 = puVar1[0x4b];
            puVar1[0x32] = 0;
            puVar1[-0x19] = (float)puVar1[-0x7d] * 20.0;
            iVar2 = iVar2 + 1;
            puVar1 = puVar1 + 1;
          } while (iVar2 < *(int *)(in_EAX + 0x470));
        }
        *(undefined4 *)(in_EAX + 0x468) = 0;
        return;
      }
      if (0 < *(int *)(in_EAX + 0x470)) {
        puVar1 = (undefined4 *)(in_EAX + 0x2d8);
        do {
          iVar2 = iVar2 + 1;
          *puVar1 = puVar1[0x4b];
          puVar1[0x32] = puVar1[0x19];
          puVar1[-0x32] = puVar1[-0x7d];
          puVar1[-0x19] = puVar1[-0x4b];
          puVar1 = puVar1 + 1;
        } while (iVar2 < *(int *)(in_EAX + 0x470));
      }
    }
  }
  *(undefined4 *)(in_EAX + 0x468) = 0;
  return;
}

