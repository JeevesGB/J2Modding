// FUN_00585230 at 00585230

undefined4 * __thiscall FUN_00585230(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  short sVar2;
  undefined4 in_EAX;
  short *psVar3;
  ushort *puVar4;
  int iVar5;
  short sVar6;
  undefined4 local_2e8 [15];
  undefined4 local_2ac;
  undefined4 local_2a4;
  undefined2 local_2a0;
  undefined4 local_284 [15];
  undefined4 local_248;
  undefined4 local_240;
  undefined2 local_23c;
  undefined2 local_220 [272];
  
  sVar2 = (short)in_EAX;
  sVar6 = (short)((uint)in_EAX >> 0x10);
  if ((sVar2 == -1) || (sVar2 != *(short *)((int)this + 0x38))) {
    local_2a4 = 0;
    local_2ac = 0;
    local_2a0 = 0;
    local_240 = 0;
    local_248 = 0;
    local_23c = 0;
    puVar4 = FUN_0057f2c0(local_220,sVar2,local_284,local_2e8,0);
    iVar5 = FUN_00589960(puVar4);
    FUN_00586d90();
    if (iVar5 != *(int *)((int)this + 0x5dc)) {
      for (psVar3 = *(short **)(iVar5 + 0x100); psVar3 != *(short **)(iVar5 + 0x104);
          psVar3 = psVar3 + 0x26) {
        if (*psVar3 == sVar6) goto LAB_00585281;
      }
    }
  }
  else {
    for (psVar3 = *(short **)((int)this + 0x694); psVar3 != *(short **)((int)this + 0x698);
        psVar3 = psVar3 + 0x26) {
      if (*psVar3 == sVar6) {
LAB_00585281:
        puVar1 = param_1 + 1;
        *param_1 = jet::Network::User::vftable;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = 0;
          param_1[2] = 0;
        }
        param_1[0x11] = *(undefined4 *)(psVar3 + 0x24);
        *puVar1 = *(undefined4 *)(psVar3 + 4);
        param_1[2] = *(undefined4 *)(psVar3 + 6);
        return param_1;
      }
    }
  }
  *param_1 = jet::Network::User::vftable;
  if (param_1 + 1 != (undefined4 *)0x0) {
    param_1[1] = 0;
    param_1[2] = 0;
  }
  param_1[0x11] = 0xffffffff;
  return param_1;
}

