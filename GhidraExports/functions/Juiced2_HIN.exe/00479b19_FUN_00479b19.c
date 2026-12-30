// FUN_00479b19 at 00479b19

void FUN_00479b19(int param_1)

{
  void *in_EAX;
  char *pcVar1;
  int iVar2;
  float *extraout_EDX;
  float *extraout_EDX_00;
  int *piVar3;
  float fVar4;
  undefined1 local_14 [4];
  int local_10;
  int local_c;
  
  local_c = 0;
  iVar2 = param_1 * 0x10c + 0x34c + **(int **)((int)in_EAX + 0x910);
  (*(int **)((int)in_EAX + 0x910))[0x970] = param_1;
  local_10 = 0x2548;
  piVar3 = (int *)(iVar2 + 0xc);
  do {
    if (*(short *)(local_10 + *(int *)((int)in_EAX + 0x910)) == -2) {
      pcVar1 = (char *)*piVar3;
      if (pcVar1 == (char *)0x0) {
        FUN_004796ca(in_EAX,local_c,0,(char *)0x0);
        goto LAB_00479b74;
      }
LAB_00479b7a:
      FUN_004796ca(in_EAX,local_c,-2,pcVar1);
    }
    else {
LAB_00479b74:
      pcVar1 = (char *)*piVar3;
      if (pcVar1 != (char *)0x0) goto LAB_00479b7a;
    }
    local_c = local_c + 1;
    local_10 = local_10 + 2;
    piVar3 = piVar3 + 1;
    if (0x2585 < local_10) {
      fVar4 = -0.0;
      FUN_00470ec0(-0.0 - *(float *)(iVar2 + 0x104));
      FUN_00470ec0(*extraout_EDX);
      FUN_00470ec0(fVar4 - *(float *)(iVar2 + 0x108));
      FUN_00470ec0(*extraout_EDX_00);
      if ((param_1 == 1) && (*(int *)((int)in_EAX + 0xb44) != 0)) {
        iVar2 = __stricmp(*(char **)(*(int *)(DAT_007a08e8 + 0x80) + 100 +
                                    (*(uint *)**(undefined4 **)((int)in_EAX + 0x910) & 0xff) * 8),
                          "rx7");
        if (iVar2 == 0) {
          if (*(int *)((int)in_EAX + 0x9c) != 0) {
            local_10 = 0;
            FUN_0059fcd0(*(int *)((int)in_EAX + 0x9c));
            FUN_0042a1e1((int)local_14);
            *(undefined4 *)((int)in_EAX + 0xb48) = 0x41200000;
          }
          if (*(int *)((int)in_EAX + 0xa4) != 0) {
            local_10 = 0;
            FUN_0059fcd0(*(int *)((int)in_EAX + 0xa4));
            FUN_0042a1e1((int)local_14);
            *(undefined4 *)((int)in_EAX + 0xb48) = 0x41200000;
          }
          if (*(int *)((int)in_EAX + 0xbc) != 0) {
            local_10 = 0;
            FUN_0059fcd0(*(int *)((int)in_EAX + 0xbc));
            FUN_0042a1e1((int)local_14);
            FUN_0049cb53(*(int *)((int)in_EAX + 0xbc));
          }
          if (*(int *)((int)in_EAX + 0xc4) != 0) {
            local_10 = 0;
            FUN_0059fcd0(*(int *)((int)in_EAX + 0xc4));
            FUN_0042a1e1((int)local_14);
            FUN_0049cb53(*(int *)((int)in_EAX + 0xc4));
          }
        }
      }
      return;
    }
  } while( true );
}

