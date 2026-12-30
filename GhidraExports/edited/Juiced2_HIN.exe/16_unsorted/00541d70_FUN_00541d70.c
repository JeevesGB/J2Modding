// FUN_00541d70 at 00541d70

undefined4 __fastcall FUN_00541d70(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x78))();
  iVar1 = **(int **)(iVar1 + 0xb0);
  fVar2 = (float10)(**(code **)(**(int **)(param_1 + 4) + 0x84))();
  (**(code **)(iVar1 + 8))(*(undefined4 *)(param_1 + 0xc4),(float)fVar2);
  return 0;
}

