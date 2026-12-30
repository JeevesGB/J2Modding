// FUN_005a84a0 at 005a84a0

void __thiscall FUN_005a84a0(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  float fVar3;
  int in_EAX;
  uint uVar4;
  short *psVar5;
  int *piVar6;
  int iVar7;
  char *pcVar8;
  uint local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  char local_70;
  char local_6f [15];
  short local_60 [46];
  
  if (in_EAX != 0) {
    *(int *)((int)this + 0x5c) = in_EAX;
    local_80 = 0.0;
    local_78 = 0.0;
    FUN_00606940(&local_80,&local_78,*param_1);
    *(float *)((int)this + 0x68) = local_78 - local_80;
    *(float *)((int)this + 0x6c) = local_74 - local_7c;
    local_7c = *(float *)((int)this + 100);
    local_80 = *(float *)((int)this + 0x60) + 0.75;
    FUN_005a7f00(&local_80,(float *)((int)this + 0x60),(uint)this,0xb4ffffff);
    iVar7 = 0;
    uVar4 = 0;
    if (*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 2 != 0) {
      piVar6 = *(int **)((int)this + 0x48);
      do {
        if (*(int *)(*piVar6 + 0x7c) == 0) {
          iVar7 = iVar7 + 1;
        }
        uVar4 = uVar4 + 1;
        piVar6 = piVar6 + 1;
      } while (uVar4 < (uint)(*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 2));
    }
    fVar3 = (float)iVar7;
    if (iVar7 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    local_80 = 0.77;
    local_7c = fVar3 * DAT_0078baec * 0.5 + 0.5;
    local_84 = 0;
    if (*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 2 != 0) {
      do {
        iVar7 = local_84 * 4;
        iVar2 = *(int *)(*(int *)((int)this + 0x48) + iVar7);
        if (*(int *)(iVar2 + 0x7c) == 0) {
          if (local_84 == (*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 2) - 1U) {
            *(undefined1 *)(iVar2 + 0x7b) = 0xff;
            local_78 = 0.75;
            local_74 = (float)DAT_0078b7a8;
            FUN_00570730(*(undefined4 *)(*(int *)((int)this + 0x48) + iVar7),&local_70,"%g");
            pcVar8 = &local_70;
            psVar5 = local_60;
            cVar1 = local_70;
            while (cVar1 != '\0') {
              pcVar8 = pcVar8 + 1;
              *psVar5 = (short)cVar1;
              psVar5 = psVar5 + 1;
              cVar1 = *pcVar8;
            }
            *psVar5 = 0;
            FUN_005a7e50(param_1);
            local_78 = 0.75;
            local_74 = 0.5;
            FUN_005a7e50(param_1);
          }
          else {
            *(byte *)(iVar2 + 0x7b) = (-(*(int *)((int)this + 0x74) != 0) & 0x81U) - 1;
          }
          FUN_005a7e50(param_1);
          local_7c = local_7c - DAT_0078baec;
          FUN_005a7fd0((int)this,(int *)(*(int *)((int)this + 0x48) + iVar7));
        }
        local_84 = local_84 + 1;
      } while (local_84 < (uint)(*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 2));
    }
    local_80 = 0.1;
    local_7c = 0.08;
    FUN_005a7e50(param_1);
  }
  return;
}

