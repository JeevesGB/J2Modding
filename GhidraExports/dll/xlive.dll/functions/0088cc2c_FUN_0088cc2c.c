// FUN_0088cc2c at 0088cc2c

undefined4 __thiscall FUN_0088cc2c(int param_1,int param_2)

{
  int iVar1;
  short *psVar2;
  
  *(undefined4 *)(param_2 + 8) = 1;
  if ((**(int **)(param_2 + 0x10) == param_1 + 0x78) && (-1 < (*(int **)(param_2 + 0x10))[1])) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xb8) + 4);
    psVar2 = *(short **)(iVar1 + 0x24);
    if ((psVar2 != (short *)0x0) && (*psVar2 != 0)) {
      FUN_009c4a85(iVar1 + 0x18,0xfe,1);
      FUN_009c3acd(param_1 + 0xc0);
    }
  }
  return 0;
}

