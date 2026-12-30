// FUN_0089e841 at 0089e841

undefined4 FUN_0089e841(undefined2 param_1,ushort param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004fe9ac();
  *puVar1 = 0;
  puVar1[1] = 0;
  *(ushort *)(puVar1 + 1) = *(ushort *)(puVar1 + 1) | (param_2 & 0xe) << 2;
  *(undefined2 *)puVar1 = param_1;
  return 0;
}

