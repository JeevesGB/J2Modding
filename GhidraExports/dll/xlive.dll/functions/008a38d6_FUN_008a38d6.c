// FUN_008a38d6 at 008a38d6

void __thiscall FUN_008a38d6(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    return;
  }
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 0x830);
  uVar1 = FUN_0086b92a(1,0x19);
  *(undefined4 *)(param_2 + 0xc) = uVar1;
  *(undefined4 *)(param_2 + 0x14) = 2;
  if (param_3 < 7) {
    if (param_3 != 6) {
      if (param_3 == 2) {
        uVar1 = FUN_0086b92a(1,0x17);
        uVar2 = 0;
        *(undefined4 *)(param_2 + 0x10) = uVar1;
        *(undefined4 *)(param_2 + 0x28) = 0;
        *(undefined4 *)(param_2 + 0x24) = 0;
        uVar1 = FUN_0086b92a(1,0x1e);
        FUN_009c9f7a(uVar1,uVar2);
        uVar1 = 0x1c;
        goto LAB_008a395a;
      }
      if ((param_3 == 3) || (param_3 != 4)) goto LAB_008a3924;
    }
    uVar1 = 0x15;
LAB_008a399f:
    uVar1 = FUN_0086b92a(1,uVar1);
    *(undefined4 *)(param_2 + 0x10) = uVar1;
    *(undefined4 *)(param_2 + 0x28) = 0;
    *(undefined4 *)(param_2 + 0x24) = 0;
  }
  else {
    if ((param_3 != 0x4006) && ((param_3 == 0x8001 || ((0x800f < param_3 && (param_3 < 0x8012))))))
    {
      uVar1 = 0x18;
      goto LAB_008a399f;
    }
LAB_008a3924:
    uVar1 = FUN_0086b92a(1,0x16);
    uVar2 = 0;
    *(undefined4 *)(param_2 + 0x10) = uVar1;
    *(undefined4 *)(param_2 + 0x28) = 0;
    *(undefined4 *)(param_2 + 0x24) = 0;
    uVar1 = FUN_0086b92a(1,0x1b);
    FUN_009c9f7a(uVar1,uVar2);
  }
  uVar2 = 0;
  uVar1 = FUN_0086b92a(1,0x1d);
  FUN_009c9f7a(uVar1,uVar2);
  uVar1 = 0x1a;
LAB_008a395a:
  uVar2 = 1;
  uVar1 = FUN_0086b92a(1,uVar1);
  FUN_009c9f7a(uVar1,uVar2);
  FUN_009ca065();
  return;
}

