// FUN_00632c30 at 00632c30

undefined4 *
FUN_00632c30(undefined4 *param_1,float *param_2,float param_3,uint param_4,float param_5,
            int *param_6)

{
  int *piVar1;
  undefined4 *puVar2;
  float fVar3;
  undefined4 *puVar4;
  int in_EAX;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined1 local_6c [4];
  int local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_1c;
  
  puVar4 = param_1;
  param_1 = (undefined4 *)0x0;
  puVar4[1] = &DAT_0073898c;
  puVar4[0xaf] = jet::public_interface::IInterface::vftable;
  puVar4[0xb0] = 0x4001;
  puVar2 = (undefined4 *)*param_2;
  if (puVar2 != (undefined4 *)0x0) {
    InterlockedIncrement(puVar2 + 1);
  }
  param_1 = puVar2;
  FUN_006358c0(&param_1,puVar4,in_EAX,param_4,(uint)param_5,(int)param_6);
  if (puVar2 != (undefined4 *)0x0) {
    InterlockedDecrement(puVar2 + 1);
  }
  *puVar4 = CJETTrail_OS::vftable;
  *(undefined ***)(*(int *)(puVar4[1] + 4) + 4 + (int)puVar4) = CJETTrail_OS::vftable;
  piVar8 = puVar4 + 0x8b;
  *(int *)(*(int *)(puVar4[1] + 4) + (int)puVar4) = *(int *)(puVar4[1] + 4) + -0x2b8;
  *piVar8 = 0;
  puVar4[0x8c] = 0;
  puVar4[0x8d] = 0;
  puVar4[0x8e] = 0;
  puVar4[0x8f] = 0;
  puVar4[0x90] = 0;
  puVar4[0x92] = 0;
  puVar4[0x94] = 0;
  puVar4[0x96] = 0;
  puVar4[0x98] = 0;
  puVar4[0x9a] = 0;
  puVar4[0x9c] = 0;
  puVar4[0x59] = *(float *)(in_EAX + 0x140) * 0.5;
  puVar4[0xad] = 0;
  puVar4[0xac] = 0;
  puVar4[0xab] = 0;
  puVar4[0xaa] = 0;
  puVar4[0x56] = 0;
  puVar4[0x8a] = puVar4[0x89] * 2;
  param_4 = 0;
  if (puVar4[0x88] != 0) {
    param_6 = puVar4 + 0x92;
    do {
      fVar3 = *param_2;
      param_3 = fVar3;
      if (fVar3 != 0.0) {
        InterlockedIncrement((LONG *)((int)fVar3 + 4));
      }
      param_5 = fVar3;
      iVar5 = FUN_006a2320((int)local_6c,(int *)&param_5,piVar8);
      iVar7 = *(int *)(iVar5 + 4);
      if (iVar7 != *param_6) {
        if (iVar7 != 0) {
          InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar7 + 8) + 4) + 0xc + iVar7));
        }
        iVar7 = *param_6;
        *param_6 = *(int *)(iVar5 + 4);
        if (iVar7 != 0) {
          piVar1 = (int *)(*(int *)(*(int *)(iVar7 + 8) + 4) + 8 + iVar7);
          uVar6 = InterlockedDecrement(piVar1 + 1);
          if ((uVar6 & 0x3fff) == 0) {
            if (0x4000 < (uVar6 & 0x7ffc000)) {
              (**(code **)(*piVar1 + 0xc))();
            }
            FUN_0056f130();
          }
        }
      }
      if (local_68 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(local_68 + 8) + 4) + 8 + local_68);
        uVar6 = InterlockedDecrement(piVar1 + 1);
        if ((uVar6 & 0x3fff) == 0) {
          if (0x4000 < (uVar6 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
        local_68 = 0;
      }
      if (param_3 != 0.0) {
        InterlockedDecrement((LONG *)((int)param_3 + 4));
      }
      iVar7 = (*(code *)**(undefined4 **)*piVar8)
                        (3,puVar4[0x8a],*(undefined4 *)(puVar4[0x52] + 0xc4));
      piVar8[0x12] = iVar7;
      iVar7 = puVar4[0x89];
      fVar3 = (float)iVar7;
      param_1 = (undefined4 *)0x0;
      if (iVar7 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      param_3 = 1.0 / fVar3;
      param_5 = 0.0;
      if (iVar7 != 0) {
        iVar7 = 0;
        do {
          uStack_64 = 0;
          uStack_60 = 0;
          uStack_5c = 0;
          uStack_58 = 0x3f800000;
          (**(code **)(*(int *)*piVar8 + 4))(piVar8[0x12],iVar7,0,&uStack_64);
          uStack_64 = 0;
          uStack_60 = 0;
          uStack_5c = 0;
          uStack_58 = 0;
          (**(code **)(*(int *)*piVar8 + 4))(piVar8[0x12],iVar7,1,&uStack_64);
          uStack_64 = uStack_1c;
          uStack_60 = 0;
          uStack_5c = 0;
          uStack_58 = 0x3f800000;
          (**(code **)(*(int *)*piVar8 + 4))(piVar8[0x12],iVar7,3,&uStack_64);
          uStack_64 = 0;
          uStack_60 = 0;
          uStack_5c = 0;
          uStack_58 = 0x3f800000;
          iVar5 = iVar7 + 1;
          (**(code **)(*(int *)*piVar8 + 4))(piVar8[0x12],iVar5,0,&uStack_64);
          uStack_64 = 0;
          uStack_60 = 0;
          uStack_5c = 0;
          uStack_58 = 0;
          (**(code **)(*(int *)*piVar8 + 4))(piVar8[0x12],iVar5,1,&uStack_64);
          uStack_64 = uStack_4c;
          uStack_60 = 0x3f800000;
          uStack_5c = 0;
          uStack_58 = 0x3f800000;
          (**(code **)(*(int *)*piVar8 + 4))(piVar8[0x12],iVar5,3,&uStack_64);
          param_1 = (undefined4 *)(param_3 + (float)param_1);
          param_5 = (float)((int)param_5 + 1);
          iVar7 = iVar7 + 2;
        } while ((uint)param_5 < (uint)puVar4[0x89]);
      }
      param_6 = param_6 + 2;
      param_4 = param_4 + 1;
      piVar8 = piVar8 + 1;
    } while (param_4 < (uint)puVar4[0x88]);
  }
  puVar4[0x57] = DAT_00769564;
  puVar4[0xa9] = *(undefined4 *)(puVar4[0x52] + 0xc4);
  return puVar4;
}

