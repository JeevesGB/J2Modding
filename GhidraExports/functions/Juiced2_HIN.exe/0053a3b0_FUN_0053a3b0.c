// FUN_0053a3b0 at 0053a3b0

undefined4 __thiscall FUN_0053a3b0(void *this,uint param_1,uint param_2)

{
  float fVar1;
  int *piVar2;
  uint uVar3;
  int unaff_EBX;
  uint *puVar4;
  uint uVar5;
  float unaff_ESI;
  float fVar6;
  float unaff_retaddr;
  
  uVar3 = param_1 % *(uint *)((int)this + 0x58);
  puVar4 = (uint *)(uVar3 * 0x2c + *(int *)((int)this + 0x54));
  if (param_1 != *puVar4) {
    return 7;
  }
  if (uVar3 != 0) {
    if ((int *)puVar4[2] != (int *)0x0) {
      uVar3 = (**(code **)(*(int *)puVar4[2] + 0x34))();
      if (uVar3 == 0) {
        piVar2 = (int *)(**(code **)(*(int *)puVar4[2] + 0x2c))(0,0);
        (**(code **)(*piVar2 + 0x34))(puVar4[3],*(float *)((int)this + 0x5c) * unaff_retaddr);
      }
      else {
        uVar5 = 0;
        if (uVar3 != 0) {
          do {
            fVar1 = (float)(**(code **)(*(int *)puVar4[2] + 0x30))(uVar5);
            fVar6 = 0.0;
            if (fVar1 != 0.0) {
              do {
                FUN_0053bdd0(fVar6,uVar5);
                piVar2 = (int *)(**(code **)(*(int *)puVar4[2] + 0x2c))(fVar6,uVar5);
                (**(code **)(*piVar2 + 0x34))
                          (puVar4[3],unaff_ESI * unaff_retaddr * *(float *)(unaff_EBX + 0x5c));
                fVar6 = (float)((int)fVar6 + 1);
              } while ((uint)fVar6 < (uint)fVar1);
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar3);
        }
      }
      *(uint *)(*(int *)(puVar4[2] + 0x7c) + puVar4[3] * 4) = param_2;
      puVar4[5] = param_2;
      puVar4[4] = param_2;
      return 0;
    }
    return 1;
  }
  return 6;
}

