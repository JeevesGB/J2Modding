// FUN_00581cb0 at 00581cb0

short * FUN_00581cb0(int param_1,short param_2)

{
  ushort *puVar1;
  short *psVar2;
  short *psVar3;
  undefined4 local_2f0 [15];
  undefined4 local_2b4;
  undefined4 local_2ac;
  undefined2 local_2a8;
  undefined4 local_28c [15];
  undefined4 local_250;
  undefined4 local_248;
  undefined2 local_244;
  undefined2 local_228 [274];
  
  local_248 = 0;
  local_250 = 0;
  local_244 = 0;
  local_2ac = 0;
  local_2b4 = 0;
  local_2a8 = 0;
  puVar1 = FUN_0057f2c0(local_228,param_2,local_2f0,local_28c,0);
  psVar2 = (short *)FUN_00589960(puVar1);
  FUN_00586d90();
  psVar3 = *(short **)(param_1 + 0x5dc);
  if ((psVar2 != psVar3) && (*psVar2 == param_2)) {
    psVar3 = psVar2;
  }
  return psVar3;
}

