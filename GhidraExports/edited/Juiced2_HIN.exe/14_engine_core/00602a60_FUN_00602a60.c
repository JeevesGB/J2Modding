// FUN_00602a60 at 00602a60

void FUN_00602a60(int *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  int in_EAX;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 unaff_EBX;
  int *unaff_ESI;
  bool bVar5;
  bool bVar6;
  int iStack_5c;
  int iVar7;
  int iStack_48;
  undefined8 uStack_44;
  undefined8 uStack_3c;
  undefined8 uStack_34;
  undefined2 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *piStack_14;
  
  iStack_5c = 4;
  (**(code **)(*(int *)param_1[1] + 0x14))((int)&uStack_44 + 4);
  if (*param_1 != 0) {
    FUN_0063f6c0(&DAT_00000004,(int)&iStack_48);
  }
  if (iStack_48 == 0x100) {
    (**(code **)(*(int *)param_1[1] + 0x14))();
    (**(code **)(*(int *)param_1[1] + 0x14))(&stack0xffffffac,4);
    if (*param_1 != 0) {
      FUN_0063f6c0(&DAT_00000004,(int)&iStack_5c);
    }
    iVar7 = 0;
    if (0 < iStack_5c) {
      do {
        uStack_24 = 0;
        iStack_28 = 0;
        uStack_20 = 0;
        FUN_00602740((int)&stack0xffffffb4,param_1);
        iVar1 = *(int *)(in_EAX + 0x30);
        if (*(int *)(in_EAX + 0x2c) == iVar1 * 0x34 + *(int *)(in_EAX + 0x28)) {
          uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
          if (iVar1 == 0) {
            uVar3 = 1;
          }
          FUN_00603b20(uVar3);
        }
        puVar2 = *(undefined8 **)(in_EAX + 0x2c);
        *(int *)(in_EAX + 0x2c) = (int)puVar2 + 0x34;
        if (puVar2 != (undefined8 *)0x0) {
          *puVar2 = CONCAT44(iStack_48,unaff_EBX);
          puVar2[1] = uStack_44;
          puVar2[2] = uStack_3c;
          puVar2[3] = uStack_34;
          *(undefined2 *)(puVar2 + 4) = uStack_2c;
          FUN_006038f0((int *)((int)puVar2 + 0x24),&iStack_28);
        }
        iVar1 = iStack_28;
        if (iStack_28 != 0) {
          bVar5 = DAT_007a0b9c != 0;
          if (bVar5) {
            EnterCriticalSection(DAT_007abfa0);
          }
          if (iVar1 != 0) {
            bVar6 = DAT_007a0b9c != 0;
            if (bVar6) {
              EnterCriticalSection(DAT_007abfa0);
            }
            puVar4 = FUN_0057c460();
            FUN_00571cb0((void *)*puVar4,(int *)&stack0xffffffac,iVar1);
            if (bVar6) {
              LeaveCriticalSection(DAT_007abfa0);
            }
            (**(code **)(*unaff_ESI + 0x30))(iVar1);
            unaff_ESI = (int *)0x0;
            FUN_00574ba0();
          }
          if (bVar5) {
            LeaveCriticalSection(DAT_007abfa0);
          }
        }
        iVar7 = iVar7 + 1;
        param_1 = piStack_14;
      } while (iVar7 < iStack_5c);
    }
  }
  return;
}

