// FUN_008fe7d4 at 008fe7d4

void FUN_008fe7d4(int *param_1,int param_2,uint param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  undefined1 local_24 [32];
  
  uVar1 = 0;
  FUN_008f0cd4(param_1);
  if (param_5 != 1) {
    if (param_5 == 3) {
      uVar1 = 0x8000000;
    }
    else if (param_5 == 4) {
      uVar1 = 0x2000000;
    }
    else {
      if (param_1[0x27] == 0) goto LAB_008fe848;
      uVar1 = 0x10000000;
    }
  }
  if ((param_2 != 0) && (0xd < param_3)) {
    FUN_008ed23a(uVar1,param_2 + 0xe,param_3 - 0xe,0,0);
    (**(code **)(*param_1 + 8))(local_24);
  }
LAB_008fe848:
  FUN_008f15a5();
  return;
}

