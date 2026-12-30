// FUN_008314c2 at 008314c2

code * FUN_008314c2(code *param_1,undefined4 param_2,code *param_3,code *param_4)

{
  code *pcVar1;
  char *_Str;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  code *pcVar6;
  undefined *puVar7;
  double dVar8;
  char *pcVar9;
  undefined8 uVar10;
  int local_18;
  int local_14;
  code *local_c;
  char *local_8;
  
  _Str = _malloc(0x40);
  if (_Str == (char *)0x0) {
    FUN_00831b87();
LAB_008316a7:
    pcVar6 = (code *)0x0;
  }
  else {
    local_18 = 0;
    local_8 = _Str;
    if ((param_3 == (code *)0x0) || (param_1 == (code *)0x0)) {
      local_14 = 4;
    }
    else {
      local_14 = (*param_3)();
    }
    iVar2 = (*param_4)();
    local_c = param_1;
    while (iVar2 != -1) {
      if (((iVar2 == 0x3c) || ((iVar3 = _isspace(iVar2), iVar3 != 0 && (local_14 != 2)))) &&
         (_Str < local_8)) {
        *local_8 = '\0';
        if (local_14 == 1) {
          lVar4 = _strtol(_Str,&local_8,0);
          iVar3 = FUN_00831dc7(local_c,lVar4);
        }
        else if (local_14 == 2) {
          iVar3 = FUN_00831dea(local_c);
        }
        else if (local_14 == 3) {
          dVar8 = _strtod(_Str,&local_8);
          iVar3 = FUN_00831e20(local_c,dVar8);
        }
        else if (local_14 == 4) {
          iVar3 = FUN_00831e43(local_c,local_18);
        }
        else {
          iVar3 = 0;
        }
        if (*local_8 == '\0') {
          local_8 = _Str;
          iVar5 = _isspace(iVar2);
          if ((iVar5 == 0) || (local_14 != 4)) {
            local_18 = 0;
          }
          else {
            local_18 = 1;
          }
          if (iVar3 != 0) goto LAB_00831614;
          if (local_c == (code *)0x0) {
            puVar7 = &DAT_00c96100;
          }
          else {
            puVar7 = *(undefined **)(local_c + 0x18);
          }
          uVar10 = CONCAT44(puVar7,local_14);
          pcVar9 = s_Unable_to_add_value_node_of_type_00c96278;
          goto LAB_008319bf;
        }
        pcVar9 = s_integer_00c962d8;
        if (local_14 != 1) {
          pcVar9 = &DAT_00c962d0;
        }
        FUN_00831b87(s_Bad__s_value___s__in_parent_<_s>_00c962ac,pcVar9,_Str);
        break;
      }
      iVar3 = _isspace(iVar2);
      if ((iVar3 != 0) && (local_14 == 4)) {
        local_18 = 1;
      }
LAB_00831614:
      if (iVar2 == 0x3c) {
        pcVar9 = _Str;
        if ((local_18 != 0) && (local_14 == 4)) {
          FUN_00831e43(local_c,local_18);
          local_18 = 0;
        }
        do {
          while( true ) {
            local_8 = pcVar9;
            iVar2 = (*param_4)();
            if ((((iVar2 == -1) || (iVar3 = _isspace(iVar2), iVar3 != 0)) || (iVar2 == 0x3e)) ||
               ((iVar2 == 0x2f && (_Str < local_8)))) goto LAB_008316fa;
            if (iVar2 != 0x26) break;
            iVar2 = FUN_00830fd6(param_2);
            if ((iVar2 == -1) || (iVar2 = FUN_00830f13(), pcVar9 = local_8, iVar2 != 0))
            goto LAB_0083169f;
          }
          iVar3 = FUN_00830f13();
          if (iVar3 != 0) goto LAB_0083169f;
          pcVar9 = local_8;
        } while (((int)local_8 - (int)_Str != 3) ||
                (iVar3 = _strncmp(_Str,&DAT_00c96314,3), pcVar9 = local_8, iVar3 != 0));
LAB_008316fa:
        *local_8 = '\0';
        iVar3 = _strcmp(_Str,&DAT_00c96314);
        pcVar9 = _Str;
        if (iVar3 == 0) {
LAB_008317ec:
          iVar2 = (*param_4)();
          if (iVar2 == -1) break;
          if (iVar2 != 0x3e) {
LAB_008317b2:
            if ((iVar2 == 0x26) && (iVar2 = FUN_00830fd6(param_2), iVar2 == -1)) goto LAB_0083169f;
LAB_008317d2:
            iVar2 = FUN_00830f13();
            if (iVar2 != 0) goto LAB_0083169f;
            goto LAB_008317ec;
          }
          if (local_8 <= _Str + 4) goto LAB_008317d2;
          iVar3 = _strncmp(local_8 + -2,&DAT_00c96310,2);
          if (iVar3 != 0) goto LAB_008317b2;
          *local_8 = '\0';
          iVar2 = FUN_00831d98(local_c);
          if (iVar2 != 0) goto LAB_00831961;
          if (local_c == (code *)0x0) {
            puVar7 = &DAT_00c96100;
          }
          else {
            puVar7 = *(undefined **)(local_c + 0x18);
          }
          uVar10 = CONCAT44(puVar7,s_Unable_to_add_comment_node_to_pa_00c9624c);
LAB_008319d7:
          FUN_00831b87(uVar10);
          break;
        }
        pcVar1 = param_3;
        if (*_Str == '!') {
          while (iVar2 != 0x3e) {
            if (((iVar2 == 0x26) && (iVar2 = FUN_00830fd6(param_2), iVar2 == -1)) ||
               (iVar2 = FUN_00830f13(), iVar2 != 0)) goto LAB_0083169f;
            iVar2 = (*param_4)();
            if (iVar2 == -1) goto LAB_00831770;
          }
          *local_8 = '\0';
          pcVar6 = (code *)FUN_00831d98(local_c);
          if (pcVar6 == (code *)0x0) {
            if (local_c == (code *)0x0) {
              puVar7 = &DAT_00c96100;
            }
            else {
              puVar7 = *(undefined **)(local_c + 0x18);
            }
            uVar10 = CONCAT44(puVar7,s_Unable_to_add_declaration_node_t_00c9621c);
            goto LAB_008319d7;
          }
        }
        else if (*_Str == '/') {
          if ((local_c == (code *)0x0) ||
             (iVar3 = _strcmp(_Str + 1,*(char **)(local_c + 0x18)), iVar3 != 0)) {
            uVar10 = CONCAT44(*(undefined4 *)(local_c + 0x18),_Str);
            pcVar9 = s_Mismatched_close_tag_<_s>_under_p_00c962e0;
LAB_008319bf:
            FUN_00831b87(pcVar9,uVar10);
            break;
          }
          while ((iVar2 != 0x3e && (iVar2 != -1))) {
            iVar2 = (*param_4)();
          }
          local_c = *(code **)(local_c + 0xc);
          pcVar6 = local_c;
          pcVar1 = local_c;
          if (param_3 == (code *)0x0) goto LAB_00831961;
        }
        else {
          pcVar6 = (code *)FUN_00831d98(local_c);
          if (pcVar6 == (code *)0x0) {
            if (local_c == (code *)0x0) {
              puVar7 = &DAT_00c96100;
            }
            else {
              puVar7 = *(undefined **)(local_c + 0x18);
            }
            uVar10 = CONCAT44(puVar7,s_Unable_to_add_element_node_to_pa_00c961f0);
            goto LAB_008319d7;
          }
          iVar3 = _isspace(iVar2);
          if (iVar3 == 0) {
            if ((iVar2 == 0x2f) && (iVar3 = (*param_4)(), iVar3 != 0x3e)) {
              uVar10 = CONCAT44(_Str,iVar3);
              pcVar9 = s_Expected_>_but_got___c__instead_f_00c961bc;
              goto LAB_008319bf;
            }
          }
          else {
            iVar2 = FUN_008310af(pcVar6,param_2);
          }
          if (iVar2 == -1) break;
          if (iVar2 == 0x2f) goto LAB_00831961;
        }
        local_c = pcVar6;
        if (pcVar1 != (code *)0x0) {
          local_14 = (*param_3)();
        }
      }
      else {
        if (iVar2 == 0x26) {
          iVar2 = FUN_00830fd6(param_2);
          if (iVar2 != -1) goto LAB_0083194d;
LAB_0083169f:
          _free(_Str);
          goto LAB_008316a7;
        }
        if ((local_14 == 2) || (iVar2 = _isspace(iVar2), pcVar9 = local_8, iVar2 == 0)) {
LAB_0083194d:
          iVar2 = FUN_00830f13();
          pcVar9 = local_8;
          if (iVar2 != 0) goto LAB_0083169f;
        }
      }
LAB_00831961:
      local_8 = pcVar9;
      iVar2 = (*param_4)();
    }
LAB_00831770:
    _free(_Str);
    pcVar1 = local_c;
    do {
      pcVar6 = local_c;
      if (pcVar6 == (code *)0x0) {
        return pcVar1;
      }
      local_c = *(code **)(pcVar6 + 0xc);
      pcVar1 = pcVar6;
    } while (*(code **)(pcVar6 + 0xc) != param_1);
  }
  return pcVar6;
}

