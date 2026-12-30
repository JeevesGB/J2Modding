// FUN_005de320 at 005de320

undefined4 __fastcall
FUN_005de320(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  uint in_EAX;
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = in_EAX - 0xffca;
  if (in_EAX < 0x10000) {
    uVar2 = in_EAX;
  }
  if (*(int *)(*(int *)(param_2 + 0xc) + uVar2 * 4) == 0) {
    FUN_004320d2();
    return 0;
  }
  if (0xffff < in_EAX) {
    in_EAX = in_EAX - 0xffca;
  }
  uVar1 = (**(code **)(**(int **)(*(int *)(param_2 + 0xc) + in_EAX * 4) + 8))
                    (param_3,param_4,&DAT_00715997,param_5);
  return uVar1;
}

