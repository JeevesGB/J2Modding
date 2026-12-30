// FUN_005790f0 at 005790f0

undefined4 FUN_005790f0(undefined4 *param_1)

{
  char cVar1;
  long *plVar2;
  undefined1 *puVar3;
  char *_Str;
  long lVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  char *pcVar9;
  bool bVar10;
  longlong lVar11;
  double dVar12;
  uint local_100 [64];
  
  _Str = FUN_00579090();
  if (_Str == (char *)0x0) {
    return 0;
  }
  switch(*param_1) {
  case 0:
    bVar10 = true;
    iVar8 = 5;
    pcVar9 = "True";
    do {
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
      bVar10 = *_Str == *pcVar9;
      _Str = _Str + 1;
      pcVar9 = pcVar9 + 1;
    } while (bVar10);
    *(uint *)param_1[1] = (uint)bVar10;
    return 1;
  case 1:
    lVar4 = _atol(_Str);
    goto LAB_00579421;
  case 2:
    lVar4 = _atol(_Str);
    *(long *)param_1[1] = lVar4;
    break;
  case 3:
  case 4:
    lVar4 = _atol(_Str);
    plVar2 = (long *)param_1[1];
    *plVar2 = lVar4;
    plVar2[1] = lVar4 >> 0x1f;
    break;
  case 5:
    dVar12 = _atof(_Str);
    *(float *)param_1[1] = (float)dVar12;
    break;
  case 6:
    dVar12 = _atof(_Str);
    *(double *)param_1[1] = dVar12;
    break;
  case 7:
    pcVar9 = (char *)param_1[1];
    do {
      cVar1 = *_Str;
      *pcVar9 = cVar1;
      _Str = _Str + 1;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    return 1;
  case 8:
    lVar4 = _atol(_Str);
    puVar3 = (undefined1 *)param_1[1];
    puVar3[3] = (char)((uint)lVar4 >> 0x18);
    *puVar3 = (char)lVar4;
    puVar3[2] = (char)((uint)lVar4 >> 0x10);
    puVar3[1] = (char)((uint)lVar4 >> 8);
    return 1;
  case 9:
    iVar8 = (int)local_100 - (int)_Str;
    do {
      cVar1 = *_Str;
      _Str[iVar8] = cVar1;
      _Str = _Str + 1;
    } while (cVar1 != '\0');
    puVar5 = FUN_006b9da0(local_100,';');
    puVar6 = FUN_006b9da0((uint *)((int)puVar5 + 1),';');
    puVar7 = FUN_006b9da0((uint *)((int)puVar6 + 1),';');
    *(undefined1 *)puVar5 = 0;
    *(undefined1 *)puVar6 = 0;
    *(undefined1 *)puVar7 = 0;
    dVar12 = _atof((char *)local_100);
    *(float *)param_1[1] = (float)dVar12;
    dVar12 = _atof((char *)((int)puVar5 + 1));
    *(float *)(param_1[1] + 4) = (float)dVar12;
    dVar12 = _atof((char *)((int)puVar6 + 1));
    *(float *)(param_1[1] + 8) = (float)dVar12;
    dVar12 = _atof((char *)((int)puVar7 + 1));
    *(float *)(param_1[1] + 0xc) = (float)dVar12;
    return 1;
  case 10:
    iVar8 = (int)local_100 - (int)_Str;
    do {
      cVar1 = *_Str;
      _Str[iVar8] = cVar1;
      _Str = _Str + 1;
    } while (cVar1 != '\0');
    puVar5 = FUN_006b9da0(local_100,' ');
    *(undefined1 *)puVar5 = 0;
    dVar12 = _atof((char *)local_100);
    *(float *)param_1[1] = (float)dVar12;
    dVar12 = _atof((char *)((int)puVar5 + 1));
    *(float *)(param_1[1] + 4) = (float)dVar12;
    return 1;
  case 0xb:
    iVar8 = (int)local_100 - (int)_Str;
    do {
      cVar1 = *_Str;
      _Str[iVar8] = cVar1;
      _Str = _Str + 1;
    } while (cVar1 != '\0');
    puVar5 = FUN_006b9da0(local_100,' ');
    puVar6 = FUN_006b9da0((uint *)((int)puVar5 + 1),' ');
    *(undefined1 *)puVar5 = 0;
    *(undefined1 *)puVar6 = 0;
    dVar12 = _atof((char *)local_100);
    *(float *)param_1[1] = (float)dVar12;
    dVar12 = _atof((char *)((int)puVar5 + 1));
    *(float *)(param_1[1] + 4) = (float)dVar12;
    dVar12 = _atof((char *)((int)puVar6 + 1));
    *(float *)(param_1[1] + 8) = (float)dVar12;
    return 1;
  case 0xc:
    iVar8 = (int)local_100 - (int)_Str;
    do {
      cVar1 = *_Str;
      _Str[iVar8] = cVar1;
      _Str = _Str + 1;
    } while (cVar1 != '\0');
    puVar5 = FUN_006b9da0(local_100,' ');
    puVar6 = FUN_006b9da0((uint *)((int)puVar5 + 1),' ');
    puVar7 = FUN_006b9da0((uint *)((int)puVar6 + 1),' ');
    *(undefined1 *)puVar5 = 0;
    *(undefined1 *)puVar6 = 0;
    *(undefined1 *)puVar7 = 0;
    dVar12 = _atof((char *)local_100);
    *(float *)param_1[1] = (float)dVar12;
    dVar12 = _atof((char *)((int)puVar5 + 1));
    *(float *)(param_1[1] + 4) = (float)dVar12;
    dVar12 = _atof((char *)((int)puVar6 + 1));
    *(float *)(param_1[1] + 8) = (float)dVar12;
    dVar12 = _atof((char *)((int)puVar7 + 1));
    *(float *)(param_1[1] + 0xc) = (float)dVar12;
    return 1;
  case 0xd:
    lVar11 = FUN_006ba5cb(_Str);
    lVar4 = (long)lVar11;
LAB_00579421:
    *(long *)param_1[1] = lVar4;
  }
  return 1;
}

