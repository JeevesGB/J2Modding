// FUN_008b60b8 at 008b60b8

undefined4 __thiscall FUN_008b60b8(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_00938c35(*(undefined4 *)(param_1 + 4),1);
  FUN_00942c3e(*(undefined4 *)(param_1 + 8),0);
  FUN_00942c3e(*(undefined4 *)(param_1 + 0xc),0);
  if (-1 < param_2) {
    if (**(short **)(param_1 + 0x98) == 0) {
      param_2 = -0x7fffbffb;
    }
    else {
      puVar1 = *(undefined4 **)(*(short **)(param_1 + 0x98) + 1);
      iVar2 = *(int *)(param_1 + 0x24);
      *(undefined4 *)(iVar2 + 0x850) = *puVar1;
      *(undefined4 *)(iVar2 + 0x854) = puVar1[1];
      FUN_008a39e0(*(undefined4 *)(param_1 + 4),L"1441_ContentInfoScene.xur",0,0);
    }
    if (-1 < param_2) {
      return 0;
    }
  }
  *(undefined4 *)(param_1 + 0x14) = 5;
  FUN_009c9fb2(0);
  FUN_008a57f7(*(undefined4 *)(param_1 + 0x2c),param_2,0,0,0);
  return 0;
}

